#pragma once
#include <iostream>
#include "../Classes/User.h"
#include "..\Managers\UsersManager.h"
#include "ScreenHeader.h"
#include "..\global.h"
#include "..\Utils\InputValidateLib.h"

#include "AdminMenu.h"
#include "DoctorMenu.h"
#include "ReceptionMenu.h"
#include "PharmacistMenu.h"
#include "AccountantMenu.h"

using namespace std;

class LoginScreen : protected ScreenHeader
{
	static void _redirectUser() {
		system("cls");
		switch (currentUser.role()) {
		case enRole::Admin: {
			AdminMenu::showAdminMenu();
			break;
		}

		case enRole::Doctor: {
			DoctorMenu::showDoctorMenu();
			break;
		}
		case enRole::Receptionist: {
			ReceptionMenu::showReceptionMenu();
			break;
		}
		case enRole::Pharmacist: {
			PharmacistMenu::showPharmacyMenu();
			break;
		}
		case enRole::Accountant: {
			AccountantMenu::showAccountantMenu();
			break;
		}

		}
		currentUser = UsersManager::find("");
	}

	static bool _login()
	{
		const short MaxTrials = 3;
		short trials = MaxTrials;

		while (trials > 0)
		{
			string username = InputValidate::readString("\n\t\t\t\t\tEnter Username: ");

			string password = InputValidate::readString("\t\t\t\t\tEnter Password: ");


			currentUser = UsersManager::find(username, password);


			if (!currentUser.isEmpty())
				return true;


			trials--;

			cout << "\n\t\t\t\t\tInvalid Username/Password\n";
			cout << "\t\t\t\t\tYou have " << trials << " attempts remaining\n";
		}


		cout << "\n\t\t\t\t\tYou have exceeded the maximum number of login attempts\n";

		return false;
	}

public:

	static bool showLoginScreen() {
		drawScreenHeader("    Login Screen");
		
		if (_login()) {
			_redirectUser();
			return true;
		}
		return false;
	}

};

