#pragma once
#include <iostream>
#include "ScreenHeader.h"
#include "..\Utils\InputValidateLib.h"

using namespace std;

class DoctorManagementMenu : protected ScreenHeader {
	enum class enDoctorManagementMenuOptions { Add = 1, Search, View, Update, Delete, Back };
	static void _printDoctorManagementMenu() {
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t          DOCTOR MANAGEMENT MENU\n";
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t   [1] Add Doctor\n";
		cout << "\t\t\t\t\t   [2] Search Doctor\n";
		cout << "\t\t\t\t\t   [3] View Doctor\n";
		cout << "\t\t\t\t\t   [4] Update Doctor\n";
		cout << "\t\t\t\t\t   [5] Delete Doctor\n";
		cout << "\t\t\t\t\t   [6] Back\n";
		cout << "\t\t\t\t\t======================================\n";
	}

	static void _showAddDoctorScreen() {
		cout << "Add doctor screen will be here...\n";
	}
	static void _showSearchDoctorScreen() {
		cout << "Search doctor screen will be here...\n";
	}
	static void _showViewDoctorScreen() {
		cout << "View doctor screen will be here...\n";
	}
	static void _showUpdateDoctorScreen() {
		cout << "Update doctor screen will be here...\n";
	}
	static void _showDeleteDoctorScreen() {
		cout << "Delete doctor screen will be here...\n";
	}

	static enDoctorManagementMenuOptions _readMenuOption() {
		cout << "\t\t\t\t\tChoose [1-6]: ";
		return (enDoctorManagementMenuOptions)InputValidate::readShortNumberBetween(1, 6);
	}

	static void _performDoctorMenuOption(const enDoctorManagementMenuOptions& option) {
		system("cls");
		switch (option) {
		case enDoctorManagementMenuOptions::Add:
			_showAddDoctorScreen();
			break;
		case enDoctorManagementMenuOptions::Search:
			_showSearchDoctorScreen();
			break;
		case enDoctorManagementMenuOptions::View:
			_showViewDoctorScreen();
			break;
		case enDoctorManagementMenuOptions::Update:
			_showUpdateDoctorScreen();
			break;
		case enDoctorManagementMenuOptions::Delete:
			_showDeleteDoctorScreen();
			break;
		}
	}

public:

	static void showDoctorManagementMenu() {
		while (true) {
			system("cls");
			drawScreenHeader("Doctor Management Menu");
			_printDoctorManagementMenu();

			enDoctorManagementMenuOptions option = _readMenuOption();

			if (option == enDoctorManagementMenuOptions::Back)
				break;

			_performDoctorMenuOption(option);

			cout << "\n\t\t\t\tPress any key to go back to Doctor Management Menu...";
			system("pause>0");
		}
	}

};

