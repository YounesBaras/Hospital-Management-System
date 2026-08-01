#pragma once

#include <iostream>
#include "ScreenHeader.h"
#include "..\Utils\InputValidateLib.h"

using namespace std;

class ReceptionMenu : protected ScreenHeader
{
	enum class enReceptionMenuOptions { RegisterP = 1, SearchP, UpdateP, CreateAppoint, ViewAppoint, Logout };

	static void _printReceptionMenu() {
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t           RECEPTION MENU\n";
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t   [1] Register Patient\n";
		cout << "\t\t\t\t\t   [2] Search Patient\n";
		cout << "\t\t\t\t\t   [3] Update Patient\n";
		cout << "\t\t\t\t\t   [4] Create Appointment\n";
		cout << "\t\t\t\t\t   [5] View Appointments\n";
		cout << "\t\t\t\t\t   [6] Logout\n";
		cout << "\t\t\t\t\t======================================\n";
	}

	static void _showRegisterPatientScreen() {
		cout << "Register patient screen will be here...\n";
	}

	static void _showSearchPatientScreen() {
		cout << "Search patient screen will be here...\n";
	}

	static void _showUpdatePatientScreen() {
		cout << "Update patient screen will be here...\n";
	}

	static void _showCreateAppointmentScreen() {
		cout << "Create appointment screen will be here...\n";
	}

	static void _showViewAppointmentsScreen() {
		cout << "View appointments screen will be here...\n";
	}

	static enReceptionMenuOptions _readMenuOption() {
		cout << "\t\t\t\t\tChoose [1-6]: ";
		return (enReceptionMenuOptions)InputValidate::readShortNumberBetween(1, 6);
	}

	static void _performReceptionMenuOption(const enReceptionMenuOptions& option) {
		system("cls");
		switch (option) {
		case enReceptionMenuOptions::RegisterP:
			_showRegisterPatientScreen();
			break;
		case enReceptionMenuOptions::SearchP:
			_showSearchPatientScreen();
			break;
		case enReceptionMenuOptions::UpdateP:
			_showUpdatePatientScreen();
			break;
		case enReceptionMenuOptions::CreateAppoint:
			_showCreateAppointmentScreen();
			break;
		case enReceptionMenuOptions::ViewAppoint:
			_showViewAppointmentsScreen();
			break;

		}
		
	}

public:

	static void showReceptionMenu() {
		while (true) {
			system("cls");
			drawScreenHeader("    Reception Menu");
			_printReceptionMenu();

			enReceptionMenuOptions option = _readMenuOption();

			if (option == enReceptionMenuOptions::Logout)
				break;

			_performReceptionMenuOption(option);

			system("pause");
		}
	}

};

