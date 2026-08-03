#pragma once
#include <iostream>
#include "ScreenHeader.h"
#include "..\Utils\InputValidateLib.h"

using namespace std;

class ReportsMenu : protected ScreenHeader {

	enum class enReportsMenuOptions {
		PatientsReport = 1,
		AppointmentsReport,
		IncomeReport,
		DoctorsReport,
		MedicinesReport,
		AdmissionsReport,
		Back
	};

	static void _printReportsMenu() {
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t             REPORTS MENU\n";
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t   [1] Patients Report\n";
		cout << "\t\t\t\t\t   [2] Appointments Report\n";
		cout << "\t\t\t\t\t   [3] Income Report\n";
		cout << "\t\t\t\t\t   [4] Doctors Report\n";
		cout << "\t\t\t\t\t   [5] Medicines Report\n";
		cout << "\t\t\t\t\t   [6] Admissions Report\n";
		cout << "\t\t\t\t\t   [7] Back\n";
		cout << "\t\t\t\t\t======================================\n";
	}

	static void _showPatientsReportScreen() {
		cout << "Patients Report screen will be here...\n";
	}

	static void _showAppointmentsReportScreen() {
		cout << "Appointments Report screen will be here...\n";
	}

	static void _showIncomeReportScreen() {
		cout << "Income Report screen will be here...\n";
	}

	static void _showDoctorsReportScreen() {
		cout << "Doctors Report screen will be here...\n";
	}

	static void _showMedicinesReportScreen() {
		cout << "Medicines Report screen will be here...\n";
	}

	static void _showAdmissionsReportScreen() {
		cout << "Admissions Report screen will be here...\n";
	}

	static enReportsMenuOptions _readMenuOption() {
		cout << "\t\t\t\t\tChoose [1-7]: ";
		return (enReportsMenuOptions)InputValidate::readShortNumberBetween(1, 7);
	}

	static void _performReportsMenuOption(const enReportsMenuOptions& option) {

		system("cls");

		switch (option) {

		case enReportsMenuOptions::PatientsReport:
			_showPatientsReportScreen();
			break;

		case enReportsMenuOptions::AppointmentsReport:
			_showAppointmentsReportScreen();
			break;

		case enReportsMenuOptions::IncomeReport:
			_showIncomeReportScreen();
			break;

		case enReportsMenuOptions::DoctorsReport:
			_showDoctorsReportScreen();
			break;

		case enReportsMenuOptions::MedicinesReport:
			_showMedicinesReportScreen();
			break;

		case enReportsMenuOptions::AdmissionsReport:
			_showAdmissionsReportScreen();
			break;
		}
	}

public:

	static void showReportsMenu() {

		while (true) {

			system("cls");

			drawScreenHeader("   Reports Menu");

			_printReportsMenu();

			enReportsMenuOptions option = _readMenuOption();

			if (option == enReportsMenuOptions::Back)
				break;

			_performReportsMenuOption(option);

			cout << "\n\t\t\t\tPress any key to go back to Reports Menu...";
			system("pause>0");
		}
	}
};