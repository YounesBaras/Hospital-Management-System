#pragma once
#include <iostream>
#include "ScreenHeader.h"
#include "..\Utils\InputValidateLib.h"

#include "EmployeesOptions/ManageUserAccountsMenu.h"

using namespace std;

class EmployeesMenu : protected ScreenHeader {

	enum class enEmployeesMenuOptions {
		AddEmployee = 1,
		SearchEmployee,
		ViewEmployee,
		UpdateEmployee,
		DeleteEmployee,
		ManageUserAccounts,
		Back
	};

	static void _printEmployeesMenu() {
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t             EMPLOYEES MENU\n";
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t   [1] Add Employee\n";
		cout << "\t\t\t\t\t   [2] Search Employee\n";
		cout << "\t\t\t\t\t   [3] View Employee\n";
		cout << "\t\t\t\t\t   [4] Update Employee\n";
		cout << "\t\t\t\t\t   [5] Delete Employee\n";
		cout << "\t\t\t\t\t   [6] Manage User Accounts\n";
		cout << "\t\t\t\t\t   [7] Back\n";
		cout << "\t\t\t\t\t======================================\n";
	}

	static void _showAddEmployeeScreen() {
		cout << "Add Employee screen will be here...\n";
	}

	static void _showSearchEmployeeScreen() {
		cout << "Search Employee screen will be here...\n";
	}

	static void _showViewEmployeeScreen() {
		cout << "View Employee screen will be here...\n";
	}

	static void _showUpdateEmployeeScreen() {
		cout << "Update Employee screen will be here...\n";
	}

	static void _showDeleteEmployeeScreen() {
		cout << "Delete Employee screen will be here...\n";
	}

	static void _showManageUserAccountsScreen() {
		ManageUserAccountsMenu::showManageUserAccountsMenu();
	}

	static enEmployeesMenuOptions _readMenuOption() {
		cout << "\t\t\t\t\tChoose [1-7]: ";
		return (enEmployeesMenuOptions)InputValidate::readShortNumberBetween(1, 7);
	}

	static void _performEmployeesMenuOption(const enEmployeesMenuOptions& option) {

		system("cls");

		switch (option) {

		case enEmployeesMenuOptions::AddEmployee:
			_showAddEmployeeScreen();
			break;

		case enEmployeesMenuOptions::SearchEmployee:
			_showSearchEmployeeScreen();
			break;

		case enEmployeesMenuOptions::ViewEmployee:
			_showViewEmployeeScreen();
			break;

		case enEmployeesMenuOptions::UpdateEmployee:
			_showUpdateEmployeeScreen();
			break;

		case enEmployeesMenuOptions::DeleteEmployee:
			_showDeleteEmployeeScreen();
			break;

		case enEmployeesMenuOptions::ManageUserAccounts:
			_showManageUserAccountsScreen();
			break;
		}
		
	}

public:

	static void showEmployeesMenu() {

		while (true) {

			system("cls");

			drawScreenHeader("   Employees Menu");

			_printEmployeesMenu();

			enEmployeesMenuOptions option = _readMenuOption();

			if (option == enEmployeesMenuOptions::Back)
				break;

			_performEmployeesMenuOption(option);

			cout << "\n\t\t\t\t   Press any key to go back to Employees Menu...";
			system("pause>0");
		}
	}
};