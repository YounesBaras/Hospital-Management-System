#pragma once

#include <iostream>
#include "..\..\..\Managers\DoctorManager.h"
#include "..\..\..\Classes\Doctor.h"
#include "..\..\..\Utils\InputValidateLib.h"
#include "..\..\ScreenHeader.h"


class DeleteDoctorScreen : protected ScreenHeader {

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

	static bool isSure() {
		char answer;
		cout << "\t\t\t\t\tAre you sure you want to Delete this? (y/n)? ";
		answer = InputValidate::readChar();
		return (answer == 'y' || answer == 'Y');
	}

public:

	static void showDeleteDoctorScreen() {
		system("cls");
		drawScreenHeader("Delete Doctor Screen");

		const int id = _readDoctorId();

		_printDoctorInfo(DoctorManager::find(id));

		if (isSure()) {
			DoctorManager::deleteDoctor(id);

			cout << "\n\t\t\t\t\tDoctor Deleted Successfully\n";
		}

	}

};
