#pragma once
#include <iostream>
#include "ScreenHeader.h"
#include "..\Utils\InputValidateLib.h"

using namespace std;

class MedicalRecordsMenu : protected ScreenHeader {

	enum class enMedicalRecordsMenuOptions {
		AddVisit = 1,
		ViewPatientHistory,
		SearchRecord,
		UpdateRecord,
		Back
	};

	static void _printMedicalRecordsMenu() {
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t          MEDICAL RECORDS MENU\n";
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t   [1] Add Visit\n";
		cout << "\t\t\t\t\t   [2] View Patient History\n";
		cout << "\t\t\t\t\t   [3] Search Record\n";
		cout << "\t\t\t\t\t   [4] Update Record\n";
		cout << "\t\t\t\t\t   [5] Back\n";
		cout << "\t\t\t\t\t======================================\n";
	}

	static void _showAddVisitScreen() {
		cout << "Add Visit screen will be here...\n";
	}

	static void _showViewPatientHistoryScreen() {
		cout << "View Patient History screen will be here...\n";
	}

	static void _showSearchRecordScreen() {
		cout << "Search Record screen will be here...\n";
	}

	static void _showUpdateRecordScreen() {
		cout << "Update Record screen will be here...\n";
	}

	static enMedicalRecordsMenuOptions _readMenuOption() {
		cout << "\t\t\t\t\tChoose [1-5]: ";
		return (enMedicalRecordsMenuOptions)InputValidate::readShortNumberBetween(1, 5);
	}

	static void _performMedicalRecordsMenuOption(const enMedicalRecordsMenuOptions& option) {

		system("cls");

		switch (option) {

		case enMedicalRecordsMenuOptions::AddVisit:
			_showAddVisitScreen();
			break;

		case enMedicalRecordsMenuOptions::ViewPatientHistory:
			_showViewPatientHistoryScreen();
			break;

		case enMedicalRecordsMenuOptions::SearchRecord:
			_showSearchRecordScreen();
			break;

		case enMedicalRecordsMenuOptions::UpdateRecord:
			_showUpdateRecordScreen();
			break;
		}
	}

public:

	static void showMedicalRecordsMenu() {

		while (true) {

			system("cls");

			drawScreenHeader("Medical Records Menu");

			_printMedicalRecordsMenu();

			enMedicalRecordsMenuOptions option = _readMenuOption();

			if (option == enMedicalRecordsMenuOptions::Back)
				break;

			_performMedicalRecordsMenuOption(option);

			cout << "\n\t\t\t\tPress any key to go back to Medical Records Menu...";
			system("pause>0");
		}
	}
};