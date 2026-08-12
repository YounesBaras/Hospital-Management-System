#pragma once

#include <iostream>
#include "..\..\..\Managers\DoctorManager.h"
#include "..\..\..\Classes\Doctor.h"
#include "..\..\..\Utils\InputValidateLib.h"
#include "..\..\ScreenHeader.h"

class AddDoctorScreen : protected ScreenHeader {

	static Doctor _readDoctorInfo() {
		Doctor doctor = DoctorManager::getAddNewDoctorObject();

		cout << "\t\t\t\t\tEnter Doctor First Name: ";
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

public:

	static void showAddDoctorScreen() {
		system("cls");
		drawScreenHeader("Add Doctor Screen");

		Doctor doctor = _readDoctorInfo();

		DoctorManager::save(doctor);

		cout << "\n\t\t\t\t\tDoctor Added Successfully\n";
	}

};