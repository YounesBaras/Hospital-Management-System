#pragma once

#include <iostream>
#include "..\..\..\Managers\DoctorManager.h"
#include "..\..\..\Classes\Doctor.h"
#include "..\..\..\Utils\InputValidateLib.h"
#include "..\..\ScreenHeader.h"


class SearchDoctorScreen : protected ScreenHeader {

	static int _readDoctorId() {
		int id;
		cout << "\t\t\t\t\tEnter Doctor ID: ";
		id = InputValidate::readIntNumber();
		while (!DoctorManager::isDoctorExists(id)) {
			cout << "\t\t\t\t\tThis Doctor is not exists, enter another one: ";
			id = InputValidate::readIntNumber();
		}
		return id;
	}

	static void _printDoctorInfo(const Doctor& doctor) {
		cout << "\n\t\t\t\t\tDoctor Info:";
		cout << "\n\t\t\t\t\t--------------------------------------";
		cout << "\n\t\t\t\t\tFull Name: " << doctor.fullName();
		cout << "\n\t\t\t\t\tPhone    : " << doctor.phone();
		cout << "\n\t\t\t\t\tEmail    : " << doctor.email();
		cout << "\n\t\t\t\t\tSchedule : " << doctor.schedule();
		cout << "\n\t\t\t\t\tSpecialization  : " << doctor.specialization();
		cout << "\n\t\t\t\t\tExperience Years: " << to_string(doctor.experienceYears());
		cout << "\n\t\t\t\t\t--------------------------------------\n";
	}

public:

	static void showSearchDoctorScreen() {
		system("cls");
		drawScreenHeader("Search Doctor Screen");

		int id = _readDoctorId();

		const Doctor& doctor = DoctorManager::find(id);

		_printDoctorInfo(doctor);

	}

};
