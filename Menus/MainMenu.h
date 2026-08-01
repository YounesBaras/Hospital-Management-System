#pragma once
#include <iostream>

#include "ScreenHeader.h"
#include "LoginScreen.h"

#include "../Utils/InputValidateLib.h"

using namespace std;

class MainMenu : protected ScreenHeader
{
	enum enMainMenuOption {Login = 1, Exit};

	static void _printMainMenu() {
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t\t       Main Menu\n";
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t   [1] Login\n";
		cout << "\t\t\t\t\t   [2] Exit\n";
		cout << "\t\t\t\t\t======================================\n";
	}

	static void _showLoginScreen() {
		LoginScreen::showLoginScreen();
	}

	static enMainMenuOption _readMainMenuOption() {
		cout << "\t\t\t\t\tChoose [1-2]: ";
		return (enMainMenuOption)InputValidate::readShortNumberBetween(1, 2);
	}

	static void _performMainMenuOptions(enMainMenuOption option) {
		system("cls");
		switch (option) {
		case Login: {
			_showLoginScreen();
			break;
		}
		case Exit: {

			break;
		}

		}

	}

public:

	static void showMainMenu() {
		while (true) {
			system("cls");
			ScreenHeader::drawScreenHeader("  Main Menu Screen");
			_printMainMenu();

			enMainMenuOption option = _readMainMenuOption();

			if (option == Exit)
				break;

			_performMainMenuOptions(option);

			cout << "\nPress any key to go back to main Menu...";
			system("pause>0");
		}
	}

};

