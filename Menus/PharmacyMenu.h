#pragma once
#include <iostream>
#include "ScreenHeader.h"
#include "..\Utils\InputValidateLib.h"

using namespace std;

class PharmacyMenu : protected ScreenHeader {

	enum class enPharmacyMenuOptions {
		AddMedicine = 1,
		SearchMedicine,
		UpdateQuantity,
		SellMedicine,
		ExpiredMedicines,
		LowStock,
		Back
	};

	static void _printPharmacyMenu() {
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t             PHARMACY MENU\n";
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t   [1] Add Medicine\n";
		cout << "\t\t\t\t\t   [2] Search Medicine\n";
		cout << "\t\t\t\t\t   [3] Update Quantity\n";
		cout << "\t\t\t\t\t   [4] Sell Medicine\n";
		cout << "\t\t\t\t\t   [5] Expired Medicines\n";
		cout << "\t\t\t\t\t   [6] Low Stock\n";
		cout << "\t\t\t\t\t   [7] Back\n";
		cout << "\t\t\t\t\t======================================\n";
	}

	static void _showAddMedicineScreen() {
		cout << "Add Medicine screen will be here...\n";
	}

	static void _showSearchMedicineScreen() {
		cout << "Search Medicine screen will be here...\n";
	}

	static void _showUpdateQuantityScreen() {
		cout << "Update Quantity screen will be here...\n";
	}

	static void _showSellMedicineScreen() {
		cout << "Sell Medicine screen will be here...\n";
	}

	static void _showExpiredMedicinesScreen() {
		cout << "Expired Medicines screen will be here...\n";
	}

	static void _showLowStockScreen() {
		cout << "Low Stock screen will be here...\n";
	}

	static enPharmacyMenuOptions _readMenuOption() {
		cout << "\t\t\t\t\tChoose [1-7]: ";
		return (enPharmacyMenuOptions)InputValidate::readShortNumberBetween(1, 7);
	}

	static void _performPharmacyMenuOption(const enPharmacyMenuOptions& option) {

		system("cls");

		switch (option) {

		case enPharmacyMenuOptions::AddMedicine:
			_showAddMedicineScreen();
			break;

		case enPharmacyMenuOptions::SearchMedicine:
			_showSearchMedicineScreen();
			break;

		case enPharmacyMenuOptions::UpdateQuantity:
			_showUpdateQuantityScreen();
			break;

		case enPharmacyMenuOptions::SellMedicine:
			_showSellMedicineScreen();
			break;

		case enPharmacyMenuOptions::ExpiredMedicines:
			_showExpiredMedicinesScreen();
			break;

		case enPharmacyMenuOptions::LowStock:
			_showLowStockScreen();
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

			if (option == enPharmacyMenuOptions::Back)
				break;

			_performPharmacyMenuOption(option);

			cout << "\n\t\t\t\t    Press any key to go back to Pharmacy Menu...";
			system("pause>0");
		}
	}
};