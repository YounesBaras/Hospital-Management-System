#pragma once
#include <iostream>
#include "ScreenHeader.h"
#include "..\Utils\InputValidateLib.h"

using namespace std;

class PharmacistMenu : protected ScreenHeader
{
	enum class enPharmacistMenuOptions {ViewPre = 1, SellMed = 2, ManageMed = 3, CheckStock = 4, Logout = 5};

	static void _printPharmacyMenu() {
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t             PHARMACY MENU\n";
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t   [1] View Prescriptions\n";
		cout << "\t\t\t\t\t   [2] Sell Medicine\n";
		cout << "\t\t\t\t\t   [3] Manage Medicines\n";
		cout << "\t\t\t\t\t   [4] Check Stock\n";
		cout << "\t\t\t\t\t   [5] Logout\n";
		cout << "\t\t\t\t\t======================================\n";

	}

	static void _showViewPrescriptionsScreen() {
		cout << "View prescriptions screen will be here...\n";
	}

	static void _showSellMedicineScreen() {
		cout << "Sell medicine screen will be here...\n";
	}

	static void _showManageMedicinesScreen() {
		cout << "Manage medicines screen will be here...\n";
	}

	static void _showCheckStockScreen() {
		cout << "Check stock screen will be here...\n";
	}

	static enPharmacistMenuOptions _readMenuOption() {
		cout << "\t\t\t\t\tChoose [1-5]: ";
		return (enPharmacistMenuOptions)InputValidate::readShortNumberBetween(1, 5);
	}

	static void _performPharmacyMenuOption(const enPharmacistMenuOptions& option) {
		system("cls");
		switch (option) {
		case enPharmacistMenuOptions::ViewPre:
			_showViewPrescriptionsScreen();
			break;
		case enPharmacistMenuOptions::SellMed:
			_showSellMedicineScreen();
			break;
		case enPharmacistMenuOptions::ManageMed:
			_showManageMedicinesScreen();
			break;
		case enPharmacistMenuOptions::CheckStock:
			_showCheckStockScreen();
			break;
		}
	}

public:

	static void showPharmacyMenu() {
		while (true) {
			system("cls");
			drawScreenHeader("   Pharmacy Menu");
			_printPharmacyMenu();

			enPharmacistMenuOptions option = _readMenuOption();

			if (option == enPharmacistMenuOptions::Logout)
				break;

			_performPharmacyMenuOption(option);

			system("pause");
		}
	}

};

