#pragma once
#include <iostream>
#include "ScreenHeader.h"
#include "..\Utils\InputValidateLib.h"

using namespace std;

class BillingMenu : protected ScreenHeader {

	enum class enBillingMenuOptions {
		CreateInvoice = 1,
		ViewInvoice,
		PayInvoice,
		InvoiceHistory,
		Back
	};

	static void _printBillingMenu() {
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t             BILLING MENU\n";
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t   [1] Create Invoice\n";
		cout << "\t\t\t\t\t   [2] View Invoice\n";
		cout << "\t\t\t\t\t   [3] Pay Invoice\n";
		cout << "\t\t\t\t\t   [4] Invoice History\n";
		cout << "\t\t\t\t\t   [5] Back\n";
		cout << "\t\t\t\t\t======================================\n";
	}

	static void _showCreateInvoiceScreen() {
		cout << "Create Invoice screen will be here...\n";
	}

	static void _showViewInvoiceScreen() {
		cout << "View Invoice screen will be here...\n";
	}

	static void _showPayInvoiceScreen() {
		cout << "Pay Invoice screen will be here...\n";
	}

	static void _showInvoiceHistoryScreen() {
		cout << "Invoice History screen will be here...\n";
	}

	static enBillingMenuOptions _readMenuOption() {
		cout << "\t\t\t\t\tChoose [1-5]: ";
		return (enBillingMenuOptions)InputValidate::readShortNumberBetween(1, 5);
	}

	static void _performBillingMenuOption(const enBillingMenuOptions& option) {

		system("cls");

		switch (option) {

		case enBillingMenuOptions::CreateInvoice:
			_showCreateInvoiceScreen();
			break;

		case enBillingMenuOptions::ViewInvoice:
			_showViewInvoiceScreen();
			break;

		case enBillingMenuOptions::PayInvoice:
			_showPayInvoiceScreen();
			break;

		case enBillingMenuOptions::InvoiceHistory:
			_showInvoiceHistoryScreen();
			break;
		}
	}

public:

	static void showBillingMenu() {

		while (true) {

			system("cls");

			drawScreenHeader("   Billing Menu");

			_printBillingMenu();

			enBillingMenuOptions option = _readMenuOption();

			if (option == enBillingMenuOptions::Back)
				break;

			_performBillingMenuOption(option);

			cout << "\n\t\t\t\tPress any key to go back to Billing Menu...";
			system("pause>0");
		}
	}
};