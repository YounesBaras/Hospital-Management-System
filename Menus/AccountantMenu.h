#pragma once

#include <iostream>
#include "ScreenHeader.h"
#include "../Utils/InputValidateLib.h"

class AccountantMenu : protected ScreenHeader {
	enum class enAccountantMenuOptions { CreateInv = 1, ViewInv, ReceivePayment, FinancialReports, Logout };
	static void _printAccountantMenu() {
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t            ACCOUNTANT MENU\n";
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t   [1] Create Invoice\n";
		cout << "\t\t\t\t\t   [2] View Invoice\n";
		cout << "\t\t\t\t\t   [3] Receive Payment\n";
		cout << "\t\t\t\t\t   [4] Financial Reports\n";
		cout << "\t\t\t\t\t   [5] Logout\n";
		cout << "\t\t\t\t\t======================================\n";
	}

	static void _showCreateInvoiceScreen() {
		cout << "Create invoice screen will be here...\n";
	}

	static void _showViewInvoiceScreen() {
		cout << "View invoice screen will be here...\n";
	}

	static void _showReceivePaymentScreen() {
		cout << "Receive payment screen will be here...\n";
	}

	static void _showFinancialReportsScreen() {
		cout << "Financial reports screen will be here...\n";
	}

	static enAccountantMenuOptions _readMenuOption() {
		cout << "\t\t\t\t\tChoose [1-5]: ";
		return (enAccountantMenuOptions)InputValidate::readShortNumberBetween(1, 5);
	}

	static void _performAccountantMenuOption(const enAccountantMenuOptions& option) {
		system("cls");
		switch (option) {
		case enAccountantMenuOptions::CreateInv:
			_showCreateInvoiceScreen();
			break;
		case enAccountantMenuOptions::ViewInv:
			_showViewInvoiceScreen();
			break;
		case enAccountantMenuOptions::ReceivePayment:
			_showReceivePaymentScreen();
			break;
		case enAccountantMenuOptions::FinancialReports:
			_showFinancialReportsScreen();
			break;
		}
	}

public:

	static void showAccountantMenu() {
		while (true) {
			system("cls");
			drawScreenHeader("  Accountant Menu");
			_printAccountantMenu();

			enAccountantMenuOptions option = _readMenuOption();

			if (option == enAccountantMenuOptions::Logout)
				break;

			_performAccountantMenuOption(option);

			system("pause");
		}

	}

};
