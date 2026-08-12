#pragma once

#include <iostream>
#include <iomanip>
#include "..\..\..\Managers\DoctorManager.h"
#include "..\..\..\Classes\Doctor.h"
#include "..\..\ScreenHeader.h"

class ViewDoctorsScreen : protected ScreenHeader {

	static constexpr int LEFT_PADDING = 4;

	static void _printPadding()
	{
		cout << string(LEFT_PADDING, ' ');
	}

    static void _printDoctorHeader(){
        _printPadding();
        cout << string(111, '=') << '\n';

        _printPadding();
        cout << left
            << setw(5) << "ID"
            << setw(20) << "| Full Name"
            << setw(12) << "| Phone"
            << setw(31) << "| Email"
            << setw(17) << "| Specialization"
            << setw(12) << "| Exp Years"
            << setw(12) << "| Schedule"
            << '\n';

        _printPadding();
        cout << string(111, '=') << '\n';
    }

    static void _printDoctorLine(const Doctor& doctor)
    {
        _printPadding();

        cout << left
            << setw(5) << to_string(doctor.id())
            << setw(20) << "| " + doctor.fullName()
            << setw(12) << "| " + doctor.phone()
            << setw(31) << "| " + doctor.email()
            << setw(17) << "| " + doctor.specialization()
            << setw(12) << "| " + to_string(doctor.experienceYears())
            << setw(12) << "| " + doctor.schedule()
            << '\n';
    }

public:

	static void showViewDoctorsScreen() {
		system("cls");
		drawScreenHeader("View Doctors Screen");

        const vector <Doctor> vDoctors = DoctorManager::getDoctorsList();

        _printDoctorHeader();
        for (const Doctor& d : vDoctors) {
            _printDoctorLine(d);
        }

        _printPadding();
        cout << string(111, '=') << '\n';

	}

};