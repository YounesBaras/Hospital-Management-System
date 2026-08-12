#pragma once
#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include "..\Classes\Doctor.h"
#include "..\Utils\StringLib.h"

const string doctorFileName = "Database/doctors.txt";

class DoctorManager
{

	static string _convertDoctorToDataLine(const Doctor& doctor, string seperator = "#//#") {
		string line = "";
		line += to_string(doctor.id()) + seperator;
		line += doctor.firstName() + seperator;
		line += doctor.lastName() + seperator;
		line += doctor.phone() + seperator;
		line += doctor.specialization() + seperator;
		line += doctor.email() + seperator;
		line += to_string(doctor.experienceYears()) + seperator;
		line += doctor.schedule();
		return line;
	}

	static Doctor _convertDataLineToDoctor(const string& line, string seperator = "#//#") {
		vector <string> vDate = StringLib::split(line,seperator);
		return Doctor(Doctor::UpdateMode, stoi(vDate[0]), vDate[1], vDate[2], vDate[3],
			vDate[4], vDate[5], stoi(vDate[6]), vDate[7]);
	}

	static vector <Doctor> _loadDoctorsFromFile() {
		fstream file;
		file.open(doctorFileName, ios::in);
		vector <Doctor> vDoctors;

		if (file.is_open()) {
			string line;

			while (getline(file, line)) {
				vDoctors.push_back(_convertDataLineToDoctor(line));
			}
			file.close();
		}
		else
			cout << "ERROR: FAILED TO OPEN \"" << doctorFileName << "\" File";
		return vDoctors;
	}
	
	static void _addDoctorDataLineToFile(const string& line) {
		fstream file;
		file.open(doctorFileName, ios::app);

		if (file.is_open()) {
			file << line << endl;
			file.close();
		}
		else
			cout << "ERROR: FAILED TO OPEN \"" << doctorFileName << "\" File";
	}

	static void _overwriteDoctorsInFile(const vector <Doctor>& vDoctors) {
		fstream file;
		file.open(doctorFileName, ios::out);

		if (file.is_open()) {
			for (const Doctor& d : vDoctors) {
				if (!d.markToDelete())
					file << _convertDoctorToDataLine(d) << endl;
			}
			file.close();
		}
		else
			cout << "ERROR: FAILED TO OPEN \"" << doctorFileName << "\" File";
	}

	static void _addNewDoctor(Doctor& doctor) {
		_addDoctorDataLineToFile(_convertDoctorToDataLine(doctor));
		doctor.setMode(Doctor::UpdateMode);
	}

	static void _updateDoctor(const Doctor& doctor) {
		vector <Doctor> vDoctors = _loadDoctorsFromFile();

		for (Doctor& d : vDoctors) {
			if (d.id() == doctor.id()) {
				d = doctor;
				break;
			}
		}
		_overwriteDoctorsInFile(vDoctors);
	}

	static Doctor _getEmptyDoctorObject() {
		return Doctor(Doctor::EmptyMode, 0, "", "", "", "", "", 0, "");
	}

	static int _getNextAvaiableId() {
		const vector <Doctor> vDoctors = _loadDoctorsFromFile();

		int maxId = 0;

		for (const Doctor& d : vDoctors) {
			if (d.id() > maxId)
				maxId = d.id();
		}

		return maxId + 1;
	}

public:

	static Doctor find(const int& id) {
		vector <Doctor> vDoctors = _loadDoctorsFromFile();

		for (const Doctor& d : vDoctors) {
			if (d.id() == id)
				return d;
		}
		return _getEmptyDoctorObject();
	}

	static bool isDoctorExists(const int& id) {
		vector <Doctor> vDoctors = _loadDoctorsFromFile();

		for (const Doctor& d : vDoctors) {
			if (d.id() == id)
				return true;
		}
		return false;
	}

	enum class enSaveResult { FailedEmptyObj, FailedDoctorExists, Succeeded };

	static enSaveResult save(Doctor& doctor) {
		switch (doctor.mode()) {
		case Doctor::EmptyMode:
			return enSaveResult::FailedEmptyObj;

		case Doctor::AddNewMode:
			if (isDoctorExists(doctor.id()))
				return enSaveResult::FailedDoctorExists;

			_addNewDoctor(doctor);
			return enSaveResult::Succeeded;

		case Doctor::UpdateMode:
			_updateDoctor(doctor);
			return enSaveResult::Succeeded;

		}
	}

	static void deleteDoctor(const int& id) {
		vector <Doctor> vDoctors = _loadDoctorsFromFile();

		for (Doctor& d : vDoctors) {
			if (d.id() == id) {
				d.setMarkToDelete(true);
				break;
			}
		}

		_overwriteDoctorsInFile(vDoctors);

	}

	static Doctor getAddNewDoctorObject() {
		return Doctor(Doctor::AddNewMode, _getNextAvaiableId(), "", "", "", "", "", 0, "");
	}

	static vector <Doctor> getDoctorsList() {
		return _loadDoctorsFromFile();
	}

};

