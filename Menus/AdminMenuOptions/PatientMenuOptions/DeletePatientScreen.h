#pragma once
#include <iostream>
#include "..\..\..\Managers\PatientManager.h"
#include "..\..\..\Classes\Patient.h"
#include "..\..\..\Utils\InputValidateLib.h"
#include "..\..\ScreenHeader.h"

using namespace std;

class DeletePatientScreen : protected ScreenHeader {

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

	static bool _isSure() {
		char answer = 'n';
		cout << "\t\t\t\t\tAre you sure you want to Delete this? (y/n)? ";
		answer = InputValidate::readChar();

		return (answer == 'y' || answer == 'Y');
	}

public:

	static void showDeletePatientScreen() {
		system("cls");
		drawScreenHeader("Delete Patient Screen");

		int id = _readPatientId();

		_printPatientInfo(PatientManager::find(id));

		if (_isSure()) {
			PatientManager::deletePatient(id);
			cout << "\n\t\t\t\t\tPatient Deleted Successfully\n";
		}

	}

};