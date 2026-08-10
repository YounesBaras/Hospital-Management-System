#pragma once
#include <iostream>
#include "..\ScreenHeader.h"
#include "..\..\Utils\InputValidateLib.h"

#include "PatientMenuOptions/AddPatientScreen.h"
#include "PatientMenuOptions/SearchPatientScreen.h"
#include "PatientMenuOptions/ViewPatientsScreen.h"
#include "PatientMenuOptions/UpdatePatientScreen.h"
#include "PatientMenuOptions/DeletePatientScreen.h"

using namespace std;

class PatientMenu : protected ScreenHeader
{
	enum class enPatientMenuOptions { Add = 1, Search, View, Update, Delete, Back };
	static void _printPatientMenu() {
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t             PATIENT MENU\n";
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t   [1] Add Patient\n";
		cout << "\t\t\t\t\t   [2] Search Patient\n";
		cout << "\t\t\t\t\t   [3] View Patients\n";
		cout << "\t\t\t\t\t   [4] Update Patient\n";
		cout << "\t\t\t\t\t   [5] Delete Patient\n";
		cout << "\t\t\t\t\t   [6] Back\n";
		cout << "\t\t\t\t\t======================================\n";
	}

	static void _showAddPatientScreen() {
		AddPatientScreen::showAddPatientScreen();
	}
	static void _showSearchPatientScreen() {
		SearchPatientScreen::showSearchPatientScreen();
	}
	static void _showViewPatientsScreen() {
		ViewPatientsScreen::showViewPatientsScreen();
	}
	static void _showUpdatePatientScreen() {
		UpdatePatientScreen::showUpdatePatientScreen();
	}
	static void _showDeletePatientScreen() {
		DeletePatientScreen::showDeletePatientScreen();
	}

	static enPatientMenuOptions _readMenuOption() {
		cout << "\t\t\t\t\tChoose [1-6]: ";
		return (enPatientMenuOptions)InputValidate::readShortNumberBetween(1, 6);
	}

	static void _performPatientMenuOption(const enPatientMenuOptions& option) {
		system("cls");
		switch (option) {
		case enPatientMenuOptions::Add:
			_showAddPatientScreen();
			break;
		case enPatientMenuOptions::Search:
			_showSearchPatientScreen();
			break;
		case enPatientMenuOptions::View:
			_showViewPatientsScreen();
			break;
		case enPatientMenuOptions::Update:
			_showUpdatePatientScreen();
			break;
		case enPatientMenuOptions::Delete:
			_showDeletePatientScreen();
			break;
		}
	}

public:

	static void showPatientMenu() {
		while (true) {
			system("cls");
			drawScreenHeader("   Patient Menu");
			_printPatientMenu();

			enPatientMenuOptions option = _readMenuOption();

			if (option == enPatientMenuOptions::Back)
				break;

			_performPatientMenuOption(option);

			cout << "\n\t\t\t\t    Press any key to go back to Patient Menu...";
			system("pause>0");
		}
	}

};

