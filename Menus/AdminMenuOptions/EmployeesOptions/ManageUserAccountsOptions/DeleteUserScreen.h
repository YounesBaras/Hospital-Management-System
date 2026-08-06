#pragma once
#include <iostream>
#include "..\..\..\ScreenHeader.h"
#include "..\..\..\..\Utils\InputValidateLib.h"
#include "..\..\..\..\Classes\User.h"
#include "..\..\..\..\Managers\UsersManager.h"


using namespace std;

class DeleteUserScreen : protected ScreenHeader {

    static void _printUserInfo(User& user) {
        cout << "\n\t\t\t\t\t\tUser Info\n";
        cout << "\t\t\t\t\t-----------------------------";
        cout << "\n\t\t\t\t\tId       : " << user.id();
        cout << "\n\t\t\t\t\tFull Name: " << user.fullName();
        cout << "\n\t\t\t\t\tPhone    : " << user.phone();
        cout << "\n\t\t\t\t\tUsername : " << user.username();
        cout << "\n\t\t\t\t\tPassword : " << user.password();
        cout << "\n\t\t\t\t\tRole     : " << user.roleAsString();
        cout << "\n\t\t\t\t\t-----------------------------\n";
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

    static bool _isSure() {
        char answer = 'n';
        cout << "\t\t\t\t\tAre you sure you want to Delete this? (y/n)? ";
        answer = InputValidate::readChar();

        return (answer == 'y' || answer == 'Y');
    }

public:

    static void showDeleteUserScreen() {
        drawScreenHeader("Delete User Screen");

        string username = _readUsername();
        User user = UsersManager::find(username);

        _printUserInfo(user);
        
        if (_isSure()) {
            UsersManager::deleteUser(username);
            
            cout << "\n\t\t\t\t\tUser Deleted Successfully\n";
        }

    }

};