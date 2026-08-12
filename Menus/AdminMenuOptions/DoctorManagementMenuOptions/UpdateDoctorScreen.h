#pragma once

#include <iostream>
#include "..\..\..\Managers\DoctorManager.h"
#include "..\..\..\Classes\Doctor.h"
#include "..\..\..\Utils\InputValidateLib.h"
#include "..\..\ScreenHeader.h"

class UpdateDoctorScreen : protected ScreenHeader {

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

	static Doctor _readDoctorInfoToUpdate() {
		Doctor doctor = DoctorManager::getAddNewDoctorObject();

		cout << "\n\t\t\t\t\tEnter Doctor First Name: ";
		doctor.setFirstName(InputValidate::readString());

		cout << "\t\t\t\t\tEnter Last Name: ";
		doctor.setLastName(InputValidate::readString());

		cout << "\n\t\t\t\t\tEnter Phone Number: ";
		doctor.setPhone(InputValidate::readString());

		cout << "\t\t\t\t\tEnter Doctor Email: ";
		doctor.setEmail(InputValidate::readString());

		cout << "\n\t\t\t\t\tEnter Specialization: ";
		doctor.setSpecialization(InputValidate::readString());

		cout << "\t\t\t\t\tEnter Experience Years: ";
		doctor.setExperienceYears(InputValidate::readShortNumberBetween(0, 50));

		cout << "\n\t\t\t\t\tEnter Doctor Schedule: ";
		doctor.setSchedule(InputValidate::readString());

		return doctor;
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
		cout << "\t\t\t\t\tAre you sure you want to update this? (y/n)? ";
		answer = InputValidate::readChar();
		return (answer == 'y' || answer == 'Y');
	}

public:

	static void showUpdateDoctorScreen() {
		system("cls");
		drawScreenHeader("Update Doctor Screen");

		const int id = _readDoctorId();

		Doctor doctor = DoctorManager::find(id);

		_printDoctorInfo(doctor);

		if (isSure()) {
			doctor = _readDoctorInfoToUpdate();
			DoctorManager::save(doctor);

			cout << "\n\t\t\t\t\tDoctor Updated Successfully\n";

		}

	}

};