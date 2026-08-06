#pragma once
#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include "..\Classes\Patient.h"
#include "..\Utils\StringLib.h"

const string patientFileName = "Database/patients.txt";

class PatientManager
{
	static string _convertPatientToDataLine(const Patient& patient, string seperator = "#//#") {
		string line = "";
		line += to_string((short)patient.mode());
		line += to_string(patient.id()) + seperator;
		line += patient.firstName() + seperator;
		line += patient.lastName() + seperator;
		line += patient.phone() + seperator;
		line += to_string(patient.age());
		line += patient.gender() + seperator;
		line += patient.address() + seperator;
		line += to_string((short)patient.bloodType());
		return line;
	}

	static Patient _convertDataLineToPatient(string line, string seperator = "#//#") {
		vector <string> vData = StringLib::split(line, seperator);
		return Patient(Patient::UpdateMode, stoi(vData[0]), vData[1], vData[2], vData[3], (short)stoi(vData[4])
			, vData[5].front(), vData[6], (BloodType)stoi(vData[7]));
	}

	static vector <Patient> _loadPatientsFromFile() {
		fstream file;
		file.open(patientFileName, ios::in);

		vector <Patient> vPatients;

		if (file.is_open()) {
			string line;
			
			while (getline(file, line)) {
				vPatients.push_back(_convertDataLineToPatient(line));
			}

			file.close();
		}
		else
			cout << "\n\nERROR: FAILED TO OPEN \"" << patientFileName << "\" FILE\n\n";

		return vPatients;
	}

	static void _overwritePatientsInFile(const vector <Patient> vPatients) {
		fstream file;
		file.open(patientFileName, ios::out);

		if (file.is_open()) {
			for (const Patient& p : vPatients) {
				if(!p.markToDelete())
					file << _convertPatientToDataLine(p) << endl;
			}
			file.close();
		}
		else
			cout << "\n\nERROR: FAILED TO OPEN \"" << patientFileName << "\" FILE\n\n";
	}

	static void _addPatientDataLineToFile(const string line) {
		fstream file;
		file.open(patientFileName, ios::app);

		if (file.is_open()) {
			file << line << endl;
			file.close();
		}
		else
			cout << "\n\nERROR: FAILED TO OPEN \"" << patientFileName << "\" FILE\n\n";

	}
	
	static void _addNewPatient(Patient& patient) {
		_addPatientDataLineToFile(_convertPatientToDataLine(patient));
		patient.setMode(Patient::UpdateMode);
	}

	static void _updatePatient(Patient& patient) {
		vector <Patient> vPatients = _loadPatientsFromFile();

		for (Patient& p : vPatients) {
			if (p.id() == patient.id()) {
				p = patient;
				break;
			}
		}

		_overwritePatientsInFile(vPatients);
	}

	static Patient _getPatientEmptyObject() {
		return Patient(Patient::EmptyMode, 0, "", "", "", 0, 'x', "", BloodType::Empty);
	}

	static int _getFirstAvaiableId() {
		const vector <Patient> vPatients = _loadPatientsFromFile();

		int maxId = 0;

		for (const Patient& p : vPatients) {
			if (p.id() > maxId)
				maxId = p.id();
		}

		return maxId + 1;
	}

public:

	static Patient find(const int& id) {
		vector <Patient> vPatients = _loadPatientsFromFile();

		for (const Patient& p : vPatients) {
			if (p.id() == id)
				return p;
		}
		
		return _getPatientEmptyObject();
	}

	static bool isPatientExists(const int& id) {
		vector <Patient> vPatients = _loadPatientsFromFile();

		for (const Patient& p : vPatients) {
			if (p.id() == id)
				return true;
		}
		return false;
	}

	enum class enSaveResult { FailedEmptyObj, FailedPatientExists, Succeeded };

	static enSaveResult save(Patient& patient) {
		switch (patient.mode()) {
		case Patient::EmptyMode:
			return enSaveResult::FailedEmptyObj;

		case Patient::AddNewMode: {

			if (isPatientExists(patient.id()))
				return enSaveResult::FailedPatientExists;

			_addNewPatient(patient);
			return enSaveResult::Succeeded;
		}
		case Patient::UpdateMode:
			_updatePatient(patient);
			return enSaveResult::Succeeded;

		}

	}

	static Patient getAddNewPatientObject() {
		return Patient(Patient::AddNewMode, _getFirstAvaiableId(), "", "", "", 0, 'x', "", BloodType::Empty);
	}

	static void deletePatient(const int& id) {
		vector <Patient> vPatients = _loadPatientsFromFile();

		for (Patient& p : vPatients) {
			if (p.id() == id) {
				p.setMarkToDelete(true);
				break;
			}
		}
		_overwritePatientsInFile(vPatients);
	}

	static vector <Patient> getPatientsList() {
		return _loadPatientsFromFile();
	}

};

