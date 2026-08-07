#pragma once

#include <iostream>
#include "..\..\..\Managers\PatientManager.h"
#include "..\..\..\Classes\Patient.h"
#include "..\..\..\Utils\InputValidateLib.h"
#include "..\..\ScreenHeader.h"

using namespace std;

class AddPatientScreen : protected ScreenHeader {

	static BloodType _readPatientBloodType() {
		cout << "\t\t\t\t\tBlood Types:\n";
		cout << "\t\t\t\t\t====================\n";
		cout << "\t\t\t\t\t  [1] A+";
		cout << "  [2] A-\n";
		cout << "\t\t\t\t\t  [3] B+";
		cout << "  [4] B-\n";
		cout << "\t\t\t\t\t  [5] AB+";
		cout << " [6] AB-\n";
		cout << "\t\t\t\t\t  [7] O+";
		cout << "  [8] O-\n";
		cout << "\t\t\t\t\t====================\n";
		cout << "\t\t\t\t\tChoose Patient Blood Type: ";
		return (BloodType)InputValidate::readShortNumberBetween(1, 8);
	}

	static Patient _readPatientInfo() {
		Patient patient = PatientManager::getAddNewPatientObject();

		cout << "\t\t\t\t\tEnter Patient First Name: ";
		patient.setFirstName(InputValidate::readString());

		cout << "\t\t\t\t\tEnter Last Name: ";
		patient.setLastName(InputValidate::readString());

		cout << "\n\t\t\t\t\tEnter Phone Number: ";
		patient.setPhone(InputValidate::readString());

		cout << "\n\t\t\t\t\tEnter Patient Age: ";
		patient.setAge(InputValidate::readShortNumberBetween(0, 200));
		
		while (patient.gender() != 'm' && patient.gender() != 'f') {
			cout << "\n\t\t\t\t\tEnter Gender (m/f): ";
			patient.setGender(tolower(InputValidate::readChar()));
		}

		cout << "\n\t\t\t\t\tEnter Patient Address: ";
		patient.setAddress(InputValidate::readString());

		patient.setBloodType(_readPatientBloodType());

		return patient;
	}

public:

	static void showAddPatientScreen() {
		drawScreenHeader("Add Patient Screen");

		Patient patient = _readPatientInfo();

		PatientManager::enSaveResult svResult = PatientManager::save(patient);

		cout << "\n\t\t\t\t\tPatient Saved Successfully\n";

	}

};
