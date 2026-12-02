#pragma once

#include <iostream>
#include <iomanip>
#include "..\..\..\Managers\PatientManager.h"
#include "..\..\..\Classes\Patient.h"
#include "..\..\ScreenHeader.h"

class ViewPatientsScreen : protected ScreenHeader {

    static constexpr int LEFT_PADDING = 12;

    static void _printPadding()
    {
        cout << string(LEFT_PADDING, ' ');
    }

    static void _printPatientHeader()
    {
        _printPadding();
        cout << string(87, '=') << '\n';

        _printPadding();
        cout << left
            << setw(5) << "ID"
            << setw(25) << "| Full Name"
            << setw(13) << "| Phone"
            << setw(5) << "| Age"
            << setw(9) << "| Gender"
            << setw(18) << "| Address"
            << setw(11) << "| Blood Type"
            << '\n';

        _printPadding();
        cout << string(87, '=') << '\n';
    }

    static void _printPatientLine(const Patient& patient)
    {
        _printPadding();

        cout << left
            << setw(5) << to_string(patient.id())
            << setw(25) << "| " + patient.fullName()
            << setw(13) << "| " + patient.phone()
            << setw(5) << "| " + to_string(patient.age())
            << setw(9) << "| " + patient.genderAsString()
            << setw(18) << "| " + patient.address()
            << setw(11) << "| " + patient.bloodTypeAsStrign()
            << '\n';
    }

public:

	static void showViewPatientsScreen() {
		system("cls");
		drawScreenHeader("View Patients Screen");
        _printPatientHeader();

        vector <Patient> vPatients = PatientManager::getPatientsList();

        for (const Patient& p : vPatients) {
            _printPatientLine(p);
        }
        _printPadding();
        cout << string(87, '=') << '\n';

        
	}

};
