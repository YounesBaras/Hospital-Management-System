#pragma once
#include <iostream>
#include "ScreenHeader.h"
#include "..\Utils\InputValidateLib.h"

using namespace std;

class PharmacyMenu : protected ScreenHeader
{
	enum class enPharmacyMenuOptions {ViewPre = 1, SellMed = 2, ManageMed = 3, CheckStock = 4, Logout = 5};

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

	static enPharmacyMenuOptions _readMenuOption() {
		cout << "\t\t\t\t\tChoose [1-5]: ";
		return (enPharmacyMenuOptions)InputValidate::readShortNumberBetween(1, 5);
	}

	static void _performPharmacyMenuOption(const enPharmacyMenuOptions& option) {
		system("cls");
		switch (option) {
		case enPharmacyMenuOptions::ViewPre:
			_showViewPrescriptionsScreen();
			break;
		case enPharmacyMenuOptions::SellMed:
			_showSellMedicineScreen();
			break;
		case enPharmacyMenuOptions::ManageMed:
			_showManageMedicinesScreen();
			break;
		case enPharmacyMenuOptions::CheckStock:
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

			enPharmacyMenuOptions option = _readMenuOption();

			if (option == enPharmacyMenuOptions::Logout)
				break;

			_performPharmacyMenuOption(option);

			system("pause");
		}
	}

};

