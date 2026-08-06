#pragma once
#include <iostream>
#include "ScreenHeader.h"
#include "..\Utils\InputValidateLib.h"

#include "AdminMenuOptions\AppointmentsMenu.h"
#include "AdminMenuOptions\PatientMenu.h"
#include "AdminMenuOptions\DoctorManagementMenu.h"
#include "AdminMenuOptions\MedicalRecordsMenu.h"
#include "AdminMenuOptions\LaboratoryMenu.h"
#include "AdminMenuOptions\PharmacyMenu.h"
#include "AdminMenuOptions\BillingMenu.h"
#include "AdminMenuOptions\EmployeesMenu.h"
#include "AdminMenuOptions\ReportsMenu.h"

using namespace std;

class AdminMenu : protected ScreenHeader
{
	enum class enAdminMenuOptions {
		PatientMan = 1, DoctorMan = 2, AppointmentMan = 3, MedicalRecords = 4, Laboratory = 5,
		Pharmacy = 6, Billing = 7, Employees = 8, Reports = 9, Logout = 10
	};

	static void _printAdminMenu() {
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t              ADMIN MENU\n";
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t   [1]  Patient Management\n";
		cout << "\t\t\t\t\t   [2]  Doctor Management\n";
		cout << "\t\t\t\t\t   [3]  Appointment Management\n";
		cout << "\t\t\t\t\t   [4]  Medical Records\n";
		cout << "\t\t\t\t\t   [5]  Laboratory\n";
		cout << "\t\t\t\t\t   [6]  Pharmacy\n";
		cout << "\t\t\t\t\t   [7]  Billing\n";
		cout << "\t\t\t\t\t   [8]  Employees\n";
		cout << "\t\t\t\t\t   [9]  Reports\n";
		cout << "\t\t\t\t\t   [10] Logout\n";
		cout << "\t\t\t\t\t======================================\n";

	}

	static void _showPatientManagementScreen() {
		PatientMenu::showPatientMenu();
	}

	static void _showDoctorManagementScreen() {
		DoctorManagementMenu::showDoctorManagementMenu();
	}

	static void _showAppointmentManagementScreen() {
		AppointmentsMenu::showAppointmentsMenu();
	}

	static void _showMedicalRecordsScreen() {
		MedicalRecordsMenu::showMedicalRecordsMenu();
	}

	static void _showLaboratoryScreen() {
		LaboratoryMenu::showLaboratoryMenu();
	}

	static void _showPharmacyScreen() {
		PharmacyMenu::showPharmacyMenu();
	}

	static void _showBillingScreen() {
		BillingMenu::showBillingMenu();
	}

	static void _showEmployeesScreen() {
		EmployeesMenu::showEmployeesMenu();
	}

	static void _showReportsScreen() {
		ReportsMenu::showReportsMenu();
	}

	static enAdminMenuOptions _readMenuOption() {
		cout << "\t\t\t\t\tChoose [1-10]: ";
		return (enAdminMenuOptions)InputValidate::readShortNumberBetween(1, 10);
	}

	static void _performAdminMenuOption(enAdminMenuOptions option) {
		system("cls");
		switch (option) {
		case enAdminMenuOptions::PatientMan:
			_showPatientManagementScreen();
			break;
		case enAdminMenuOptions::DoctorMan:
			_showDoctorManagementScreen();
			break;
		case enAdminMenuOptions::AppointmentMan:
			_showAppointmentManagementScreen();
			break;
		case enAdminMenuOptions::MedicalRecords:
			_showMedicalRecordsScreen();
			break;
		case enAdminMenuOptions::Laboratory:
			_showLaboratoryScreen();
			break;
		case enAdminMenuOptions::Pharmacy:
			_showPharmacyScreen();
			break;
		case enAdminMenuOptions::Billing:
			_showBillingScreen();
			break;
		case enAdminMenuOptions::Employees:
			_showEmployeesScreen();
			break;
		case enAdminMenuOptions::Reports:
			_showReportsScreen();
			break;
		case enAdminMenuOptions::Logout:
			//Nothing to do
			break;
		}
	}

public:

	static void showAdminMenu() {
		while (true) {
			system("cls");
			drawScreenHeader("    Admin Menu");
			_printAdminMenu();

			enAdminMenuOptions option = _readMenuOption();
			if (option == enAdminMenuOptions::Logout)
				break;

			_performAdminMenuOption(option);

		}
	}

};

