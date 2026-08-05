#pragma once

#include <iostream>
#include "..\..\ScreenHeader.h"
#include "..\..\..\Utils\InputValidateLib.h"
#include "..\..\..\Classes\User.h"
#include "..\..\..\Managers\UsersManager.h"

using namespace std;

class AddUserScreen : protected ScreenHeader
{
private:

    static string _readUsername()
    {
        string username;

        cout << "\t\t\t\t\tEnter Username: ";
        cin >> username;

        while (UsersManager::isUserExists(username))
        {
            cout << "\n\t\t\t\t\tUsername already exists, please enter another one: ";
            cin >> username;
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
        cout << "\t\t\t\t\t-----------------------------\n";
        cout << "\t\t\t\t\tChoose [1-5]: ";

        short choice = InputValidate::readShortNumberBetween(1, 5);

        return (enRole)choice;
    }

    static User _readUserInfo()
    {
        User user = UsersManager::getAddNewUserObject();

        user.setUsername(_readUsername());
        user.setPassword(_readPassword());
        user.setFirstName(_readFirstName());
        user.setLastName(_readLastName());
        user.setPhone(_readPhone());
        user.setRole(_readRole());

        return user;
    }

public:

    static void showAddUserScreen()
    {
        drawScreenHeader("   Add New User");

        User user = _readUserInfo();

        UsersManager::enSaveResult svResult = UsersManager::save(user);

        switch (svResult) {
        case UsersManager::enSaveResult::FailedUserExists:
            cout << "\n\t\t\t\t\tSave Failed, User is already exists\n";
            break;
        case UsersManager::enSaveResult::Succeeded:
            cout << "\n\t\t\t\t\tSave Succeeded!\n";
            break;
        }
        
    }
};