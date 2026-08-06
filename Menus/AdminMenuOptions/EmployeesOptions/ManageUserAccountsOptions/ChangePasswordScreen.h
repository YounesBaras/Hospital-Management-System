#pragma once
#include <iostream>
#include "..\..\..\ScreenHeader.h"
#include "..\..\..\..\Utils\InputValidateLib.h"
#include "..\..\..\..\Classes\User.h"
#include "..\..\..\..\Managers\UsersManager.h"

using namespace std;

class ChangePasswordScreen : protected ScreenHeader {

    static string _readUsername()
    {
        string username;

        cout << "\t\t\t\t\tEnter Username: ";
        cin >> username;

        return username;
    }

    static string _readPassword()
    {
        string password;

        cout << "\n\t\t\t\t\tEnter Password: ";
        cin >> password;

        return password;
    }

    static string _readNewPassword(){
        string newPassword;
        cout << "\t\t\t\t\tEnter a new password: ";
        newPassword = InputValidate::readString();

        string tempPassword;
        do
        {
            cout << "\t\t\t\t\tConfirm the new password: ";
            tempPassword = InputValidate::readString();

            if (newPassword == tempPassword)
                return newPassword;

            cout << "\t\t\t\t\tPasswords do not match. Please try again.\n\n";

        } while (true);
    }

    static bool _isSure() {
        char answer = 'n';
        cout << "\t\t\t\t\tAre you sure you want to change password? (y/n)? ";
        answer = InputValidate::readChar();

        return (answer == 'y' || answer == 'Y');
    }

public:

	static void showChangePasswordScreen() {
        drawScreenHeader("Change Password Screen");

        string username = _readUsername();

        User user = UsersManager::find(username, _readPassword());

        while (user.isEmpty())
        {
            cout << "\t\t\t\t\tInvalid username/password.\n";
            username = _readUsername();
            user = UsersManager::find(username, _readPassword());
        }

        if (_isSure()) {
            user.setPassword(_readNewPassword());

            UsersManager::save(user);
            cout << "\t\t\t\t\tPassword Updated Successfully\n";
        }

	}

};
