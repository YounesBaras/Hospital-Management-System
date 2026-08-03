#pragma once
#include <iostream>
#include "ScreenHeader.h"
#include "..\Utils\InputValidateLib.h"

using namespace std;

class AppointmentsMenu : protected ScreenHeader {
	enum class enAppointmentsMenuOptions { CreateApp = 1, ViewApp, SearchApp, UpdateStatus, CancelApp, Back };
	static void _printAppointmentsMenu() {
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t           APPOINTMENTS MENU\n";
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t   [1] Create Appointment\n";
		cout << "\t\t\t\t\t   [2] View Appointment\n";
		cout << "\t\t\t\t\t   [3] Search Appointment\n";
		cout << "\t\t\t\t\t   [4] Update Status\n";
		cout << "\t\t\t\t\t   [5] Cancel Appointment\n";
		cout << "\t\t\t\t\t   [6] Back\n";
		cout << "\t\t\t\t\t======================================\n";
	}
	
	static void _showCreateAppointmentScreen() {
		cout << "Create appointment screen will be here...\n";
	}

	static void _showViewAppointmentScreen() {
		cout << "View appointment screen will be here...\n";
	}

	static void _showSearchAppointmentScreen() {
		cout << "Search appointment screen will be here...\n";
	}

	static void _showUpdateStatusScreen() {
		cout << "Update status screen will be here...\n";
	}

	static void _showCancelAppointmentScreen() {
		cout << "Cancel appointment screen will be here...\n";
	}

	static enAppointmentsMenuOptions _readMenuOption() {
		cout << "\t\t\t\t\tChoose [1-6]: ";
		return (enAppointmentsMenuOptions)InputValidate::readShortNumberBetween(1, 6);
	}

	static void _performAppointmentsMenuOption(const enAppointmentsMenuOptions& option) {
		system("cls");
		switch (option) {
		case enAppointmentsMenuOptions::CreateApp:
			_showCreateAppointmentScreen();
			break;
		case enAppointmentsMenuOptions::ViewApp:
			_showViewAppointmentScreen();
			break;
		case enAppointmentsMenuOptions::SearchApp:
			_showSearchAppointmentScreen();
			break;
		case enAppointmentsMenuOptions::UpdateStatus:
			_showUpdateStatusScreen();
			break;
		case enAppointmentsMenuOptions::CancelApp:
			_showCancelAppointmentScreen();
			break;
		}
	}

public:

	static void showAppointmentsMenu() {
		while (true) {
			system("cls");
			drawScreenHeader(" Appointments Menu");
			_printAppointmentsMenu();

			enAppointmentsMenuOptions option = _readMenuOption();

			if (option == enAppointmentsMenuOptions::Back)
				break;

			_performAppointmentsMenuOption(option);
			
			cout << "\n\t\t\t\t    Press any key to go back to Appointments Menu...";
			system("pause>0");
		}
	}

};
