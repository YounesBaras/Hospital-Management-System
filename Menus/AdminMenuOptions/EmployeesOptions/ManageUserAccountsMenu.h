#pragma once

#include <iostream>
#include "..\..\ScreenHeader.h"
#include "..\..\..\Utils\InputValidateLib.h"

#include "ManageUserAccountsOptions/AddUserScreen.h"
#include "ManageUserAccountsOptions/UpdateUserScreen.h"
#include "ManageUserAccountsOptions/DeleteUserScreen.h"
#include "ManageUserAccountsOptions/ViewUsersScreen.h"
#include "ManageUserAccountsOptions/ChangePasswordScreen.h"

using namespace std;

class ManageUserAccountsMenu : protected ScreenHeader
{
	enum class enManageUserAccountsMenuOptions
	{
		AddUser = 1,
		UpdateUser,
		DeleteUser,
		ViewUsers,
		ChangePassword,
		Back
	};

	static void _printManageUserAccountsMenu()
	{
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t          MANAGE USER ACCOUNTS\n";
		cout << "\t\t\t\t\t======================================\n";
		cout << "\t\t\t\t\t   [1] Add User\n";
		cout << "\t\t\t\t\t   [2] Update User\n";
		cout << "\t\t\t\t\t   [3] Delete User\n";
		cout << "\t\t\t\t\t   [4] View Users\n";
		cout << "\t\t\t\t\t   [5] Change Password\n";
		cout << "\t\t\t\t\t   [6] Back\n";
		cout << "\t\t\t\t\t======================================\n";
	}

	static void _showAddUserScreen()
	{
		AddUserScreen::showAddUserScreen();
	}

	static void _showUpdateUserScreen()
	{
		UpdateUserScreen::showUpdateUserScreen();
	}

	static void _showDeleteUserScreen()
	{
		DeleteUserScreen::showDeleteUserScreen();
	}

	static void _showViewUsersScreen()
	{
		ViewUsersScreen::showViewUsersScreen();
	}

	static void _showChangePasswordScreen()
	{
		ChangePasswordScreen::showChangePasswordScreen();
	}

	static enManageUserAccountsMenuOptions _readMenuOption()
	{
		cout << "\t\t\t\t\tChoose [1-6]: ";

		return (enManageUserAccountsMenuOptions)
			InputValidate::readShortNumberBetween(1, 6);
	}

	static void _performManageUserAccountsMenuOption(
		const enManageUserAccountsMenuOptions& option)
	{
		system("cls");

		switch (option)
		{
		case enManageUserAccountsMenuOptions::AddUser:
			_showAddUserScreen();
			break;

		case enManageUserAccountsMenuOptions::UpdateUser:
			_showUpdateUserScreen();
			break;

		case enManageUserAccountsMenuOptions::DeleteUser:
			_showDeleteUserScreen();
			break;

		case enManageUserAccountsMenuOptions::ViewUsers:
			_showViewUsersScreen();
			break;

		case enManageUserAccountsMenuOptions::ChangePassword:
			_showChangePasswordScreen();
			break;
		}
	}

public:

	static void showManageUserAccountsMenu()
	{
		while (true)
		{
			system("cls");

			drawScreenHeader("Manage User Accounts");

			_printManageUserAccountsMenu();

			enManageUserAccountsMenuOptions option = _readMenuOption();

			if (option == enManageUserAccountsMenuOptions::Back)
				break;

			_performManageUserAccountsMenuOption(option);

			cout << "\n\t\t\t\t\tPress any key to go back...";
			system("pause>0");
		}
	}
};