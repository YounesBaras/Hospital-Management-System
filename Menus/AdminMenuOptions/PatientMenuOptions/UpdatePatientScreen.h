#pragma once
#include <iostream>
#include "..\..\..\Managers\PatientManager.h"
#include "..\..\..\Classes\Patient.h"
#include "..\..\..\Utils\InputValidateLib.h"
#include "..\..\ScreenHeader.h"

class UpdatePatientScreen : protected ScreenHeader {

	static int _readPatientId() {
		int id = 0;
		cout << "\t\t\t\t\tEnter Patient ID: ";
		id = InputValidate::readIntNumber();
		while (!PatientManager::isPatientExists(id)) {
			cout << "\n\t\t\t\t\tThis Patient is not exists, Enter another one: ";
			id = InputValidate::readIntNumber();
		}
		return id;
	}

	static void _printPatientInfo(const Patient& patient) {
		cout << "\n\t\t\t\t\tPatient Info:\n";
		cout << "\t\t\t\t\t------------------------------\n";
		cout << "\t\t\t\t\t Id     : " << to_string(patient.id());
		cout << "\n\t\t\t\t\t Name   : " << patient.fullName();
		cout << "\n\t\t\t\t\t Phone  : " << patient.phone();
		cout << "\n\t\t\t\t\t Age    : " << to_string(patient.age());
		cout << "\n\t\t\t\t\t Gender : " << patient.gender();
		cout << "\n\t\t\t\t\t Address: " << patient.address();
		cout << "\n\t\t\t\t\t Blood Type: " << patient.bloodTypeAsStrign();
		cout << "\n\t\t\t\t\t------------------------------\n";
	}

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

	static void _readPatientInfoToUpdate(Patient& patient) {
		cout << "\t\t\t\t\tEnter Patient First Name: ";
		patient.setFirstName(InputValidate::readString());

		cout << "\t\t\t\t\tEnter Last Name: ";
		patient.setLastName(InputValidate::readString());

		cout << "\n\t\t\t\t\tEnter Phone Number: ";
		patient.setPhone(InputValidate::readString());

		cout << "\n\t\t\t\t\tEnter Patient Age: ";
		patient.setAge(InputValidate::readShortNumberBetween(0, 150));

		cout << "\n\t\t\t\t\tEnter Patient Address: ";
		patient.setAddress(InputValidate::readString());

		patient.setBloodType(_readPatientBloodType());
	}

	static bool _isSure() {
		char answer = 'n';
		cout << "\t\t\t\t\tAre you sure you want to Update this? (y/n)? ";
		answer = InputValidate::readChar();

		return (answer == 'y' || answer == 'Y');
	}

public:

	static void showUpdatePatientScreen() {
		system("cls");
		drawScreenHeader("Update Patient Screen");

		int id = _readPatientId();

		Patient patient = PatientManager::find(id);
		_printPatientInfo(patient);

		if (_isSure()) {
			_readPatientInfoToUpdate(patient);
			PatientManager::save(patient);
			cout << "\n\t\t\t\t\tPatient Updated Successfully\n";
		}

	}

};