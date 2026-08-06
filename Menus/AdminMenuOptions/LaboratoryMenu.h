#pragma once
#include <iostream>
#include "ScreenHeader.h"
#include "..\Utils\InputValidateLib.h"

using namespace std;

class LaboratoryMenu : protected ScreenHeader {

	enum class enLaboratoryMenuOptions {
		CreateTestRequest = 1,
		ViewPendingTests,
		AddResult,
		CompleteTest,
		Back
	};

	static void _printLaboratoryMenu() {
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t            LABORATORY MENU\n";
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t   [1] Create Test Request\n";
		cout << "\t\t\t\t\t   [2] View Pending Tests\n";
		cout << "\t\t\t\t\t   [3] Add Result\n";
		cout << "\t\t\t\t\t   [4] Complete Test\n";
		cout << "\t\t\t\t\t   [5] Back\n";
		cout << "\t\t\t\t\t======================================\n";
	}

	static void _showCreateTestRequestScreen() {
		cout << "Create Test Request screen will be here...\n";
	}

	static void _showViewPendingTestsScreen() {
		cout << "View Pending Tests screen will be here...\n";
	}

	static void _showAddResultScreen() {
		cout << "Add Result screen will be here...\n";
	}

	static void _showCompleteTestScreen() {
		cout << "Complete Test screen will be here...\n";
	}

	static enLaboratoryMenuOptions _readMenuOption() {
		cout << "\t\t\t\t\tChoose [1-5]: ";
		return (enLaboratoryMenuOptions)InputValidate::readShortNumberBetween(1, 5);
	}

	static void _performLaboratoryMenuOption(const enLaboratoryMenuOptions& option) {

		system("cls");

		switch (option) {

		case enLaboratoryMenuOptions::CreateTestRequest:
			_showCreateTestRequestScreen();
			break;

		case enLaboratoryMenuOptions::ViewPendingTests:
			_showViewPendingTestsScreen();
			break;

		case enLaboratoryMenuOptions::AddResult:
			_showAddResultScreen();
			break;

		case enLaboratoryMenuOptions::CompleteTest:
			_showCompleteTestScreen();
			break;
		}
	}

public:

	static void showLaboratoryMenu() {

		while (true) {

			system("cls");

			drawScreenHeader(" Laboratory Menu");

			_printLaboratoryMenu();

			enLaboratoryMenuOptions option = _readMenuOption();

			if (option == enLaboratoryMenuOptions::Back)
				break;

			_performLaboratoryMenuOption(option);

			cout << "\n\t\t\t\tPress any key to go back to Laboratory Menu...";
			system("pause>0");
		}
	}
};