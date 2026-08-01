#pragma once
#include <iostream>
#include "../Classes/User.h"
#include "ScreenHeader.h"
#include "..\global.h"
#include "..\Utils\InputValidateLib.h"

#include "AdminMenu.h"
#include "DoctorMenu.h"

using namespace std;

class LoginScreen : protected ScreenHeader
{
	static void _showAdminMenuScreen() {
		AdminMenu::showAdminMenu();
	}

	static void _showDoctorMenuScreen() {
		DoctorMenu::showDoctorMenu();
	}

	static void _showPatientMenuScreen() {
		cout << "Patient menu will be here...\n";
	}

	static bool _login() {
		short trials = 3;
		bool isFailed = false;

		string username;
		string password;

		do {

			if (isFailed) {
				cout << "\n\t\t\t\t\tInvalid Username/Password\n";
				trials--;
				cout << "\t\t\t\t\tYou have " << trials << " attempts remaining\n";
				if (trials == 0) {
					cout << "\n\t\t\t\t\tYou have exceeded the maximum number of\n " 
						<< "\t\t\t\t\tlogin attempts, please try again later\n";
					return false;
				}
			}

			username = InputValidate::readString("\n\t\t\t\t\tEnter Username: ");
			password = InputValidate::readString("\t\t\t\t\tEnter Password: ");

			currentUser = User::find(username, password);

			isFailed = currentUser.isEmpty();

		} while (isFailed);
		
		system("cls");
		switch (currentUser.role()) {
		case enRole::Admin: {
			_showAdminMenuScreen();
			break;
		}

		case enRole::Doctor: {
			_showDoctorMenuScreen();
			break;
		}
		case enRole::Patient: {
			_showPatientMenuScreen();
			break;
		}
		}

	}

public:

	static bool showLoginScreen() {
		drawScreenHeader("    Login Screen");
		
		return _login();
	}

};

