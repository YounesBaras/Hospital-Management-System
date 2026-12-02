#pragma once

#include <iostream>
#include "..\..\..\Managers\PatientManager.h"
#include "..\..\..\Classes\Patient.h"
#include "..\..\..\Utils\InputValidateLib.h"
#include "..\..\ScreenHeader.h"

using namespace std;

class SearchPatientScreen : protected ScreenHeader {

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

public:

	static void showSearchPatientScreen() {
		drawScreenHeader("Search Patient Screen");

		int id = 0;
		cout << "\t\t\t\t\tEnter Patient ID: ";
		id = InputValidate::readIntNumber();
		while (!PatientManager::isPatientExists(id)) {
			cout << "\t\t\t\t\tPatient is not exists, Enter another ID: ";
			id = InputValidate::readIntNumber();
		}

		Patient patient = PatientManager::find(id);

		_printPatientInfo(patient);

	}

};

