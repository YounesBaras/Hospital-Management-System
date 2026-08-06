#pragma once
#include <iostream>
#include "..\..\..\ScreenHeader.h"
#include "..\..\..\..\Utils\InputValidateLib.h"
#include "..\..\..\..\Classes\User.h"
#include "..\..\..\..\Managers\UsersManager.h"


using namespace std;

class UpdateUserScreen : protected ScreenHeader {
    static void _printUserInfo(User &user) {
        cout << "\n\t\t\t\t\t\tUser Info\n";
        cout << "\t\t\t\t\t----------------------------";
        cout << "\n\t\t\t\t\tId       : " << user.id();
        cout << "\n\t\t\t\t\tFull Name: " << user.fullName();
        cout << "\n\t\t\t\t\tPhone    : " << user.phone();
        cout << "\n\t\t\t\t\tUsername : " << user.username();
        cout << "\n\t\t\t\t\tPassword : " << user.password();
        cout << "\n\t\t\t\t\tRole     : " << user.roleAsString();
        cout << "\n\t\t\t\t\t----------------------------\n";
    }

    static string _readUsername() {
        string username;
        cout << "\t\t\t\t\tEnter Username: ";
        username = InputValidate::readString();

        while (!UsersManager::isUserExists(username)) {
            cout << "\n\t\t\t\t\tThis User does not exists, enter another username: ";
            username = InputValidate::readString();
        }
        return username;
    }

    static string _readPassword()
    {
        string password;

        cout << "\n\t\t\t\t\tEnter Password: ";
        cin >> password;

        return password;
    }

    static string _readFirstName()
    {
        string firstName;

        cout << "\n\t\t\t\t\tEnter First Name: ";
        getline(cin >> ws, firstName);

        return firstName;
    }

    static string _readLastName()
    {
        string lastName;

        cout << "\n\t\t\t\t\tEnter Last Name: ";
        getline(cin >> ws, lastName);

        return lastName;
    }

    static string _readPhone()
    {
        string phone;

        cout << "\n\t\t\t\t\tEnter Phone Number: ";
        cin >> phone;

        return phone;
    }

    static enRole _readRole()
    {
        cout << "\n";
        cout << "\t\t\t\t\tSelect User Role\n";
        cout << "\t\t\t\t\t-----------------------------\n";
        cout << "\t\t\t\t\t[1] Admin\n";
        cout << "\t\t\t\t\t[2] Doctor\n";
        cout << "\t\t\t\t\t[3] Receptionist\n";
        cout << "\t\t\t\t\t[4] Pharmacist\n";
        cout << "\t\t\t\t\t[5] Accountant\n";
        cout << "\n\t\t\t\t\t-----------------------------\n";
        cout << "\t\t\t\t\tChoose [1-5]: ";

        short choice = InputValidate::readShortNumberBetween(1, 5);

        return (enRole)choice;
    }

    static void _readUserInfo(User & user)
    {
        user.setPassword(_readPassword());
        user.setFirstName(_readFirstName());
        user.setLastName(_readLastName());
        user.setPhone(_readPhone());
        user.setRole(_readRole());
    }

    static bool _isSure() {
        char answer = 'n';
        cout << "\t\t\t\t\tAre you sure you want to update this? (y/n)? ";
        InputValidate::readChar();

        return (answer == 'y' || answer == 'Y');
    }

public:

    static void showUpdateUserScreen() {
        drawScreenHeader("\tUpdate User");

        string username = _readUsername();

        User user = UsersManager::find(username);
        _printUserInfo(user);

        if (_isSure()) {
            _readUserInfo(user);

            UsersManager::save(user);
            cout << "\t\t\t\t\tUser Updated Successfully\n";
        }
    }

};
