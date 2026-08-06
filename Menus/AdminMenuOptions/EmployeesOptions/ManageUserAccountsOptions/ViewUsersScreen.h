#pragma once
#include <iostream>
#include <iomanip>
#include "..\..\..\ScreenHeader.h"
#include "..\..\..\..\Utils\InputValidateLib.h"
#include "..\..\..\..\Classes\User.h"
#include "..\..\..\..\Managers\UsersManager.h"

using namespace std;

class ViewUsersScreen : protected ScreenHeader
{
private:

    static constexpr int LEFT_PADDING = 12;

    static void _printPadding()
    {
        cout << string(LEFT_PADDING, ' ');
    }

    static void _printUsersHeader()
    {
        _printPadding();
        cout << string(87, '=') << '\n';

        _printPadding();
        cout << left
            << setw(6) << "ID"
            << setw(15) << "First Name"
            << setw(15) << "Last Name"
            << setw(15) << "Phone"
            << setw(18) << "Role"
            << setw(18) << "Username"
            << '\n';

        _printPadding();
        cout << string(87, '=') << '\n';
    }

    static void _printUserLine(const User& user)
    {
        _printPadding();

        cout << left
            << setw(6)  << user.id()
            << setw(15) << user.firstName()
            << setw(15) << user.lastName()
            << setw(15) << user.phone()
            << setw(18) << user.roleAsString()
            << setw(18) << user.username()
            << '\n';
    }

public:

    static void showViewUsersScreen()
    {
        vector<User> vUsers = UsersManager::getUsersList();

        string subtitle = "Total Users : " + to_string(vUsers.size());

        drawScreenHeader("View Users Screen", subtitle);

        _printUsersHeader();

        for (const User& user : vUsers)
        {
            _printUserLine(user);
        }

        _printPadding();
        cout << string(87, '=') << '\n';
    }
};