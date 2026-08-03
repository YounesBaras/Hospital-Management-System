#pragma once
#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include "..\Classes\User.h"
#include "..\Utils\StringLib.h"

const string usersFileName = "Database/users.txt";

class UsersManager
{
	static string _convertUserToDataLine(User& user, string seperator = "#//#") {
		string line = "";
		line += to_string(user.id()) + seperator;
		line += user.firstName() + seperator;
		line += user.lastName() + seperator;
		line += user.phone() + seperator;
		line += to_string((short)user.role()) + seperator;
		line += user.username() + seperator;
		line += user.password();

		return line;
	}

	static User _convertDataLineToUser(const string& line, string seperator = "#//#") {
		vector <string> vData = StringLib::split(line, seperator);
		return User(User::Update, stoi(vData[0]), vData[1], vData[2], vData[3], (enRole)stoi(vData[4]), vData[5], vData[6]);
	}

	static vector <User> _loadUsersFromFile(string fileName = usersFileName) {
		fstream file;
		file.open(fileName, ios::in);

		vector <User> vUsers;

		if (file.is_open()) {

			string line;

			while (getline(file, line)) {

				vUsers.push_back(_convertDataLineToUser(line));

			}
			file.close();
		}
		else
			cout << "\n\nERROR: FAILED TO OPEN \"" << fileName << "\" FILE\n\n";

		return vUsers;
	}

	static void _overwriteUsersInFile(vector <User>& vUsers) {
		fstream file;
		file.open(usersFileName, ios::out);

		if (file.is_open()) {

			for (User& u : vUsers) {
				if (!u.markToDelete())
					file << _convertUserToDataLine(u) << '\n';
			}
			file.close();
		}
	}

	static User _getEmptyUserObject() {
		return User(User::Empty, 0, "", "", "", enRole::Empty, "", "");
	}

public:

	static User find(const string& username) {
		vector <User> vUsers = _loadUsersFromFile();

		for (User& u : vUsers) {
			if (u.username() == username)
				return u;
		}
		return _getEmptyUserObject();
	}

	static User find(const string& username, const string& password) {
		User user = find(username);

		if (user.password() == password)
			return user;

		return _getEmptyUserObject();
	}

	static bool isUserExists(const string& username) {
		const vector <User> vUsers = _loadUsersFromFile();

		for (const User& u : vUsers) {
			if (u.username() == username)
				return true;
		}

		return false;
	}

};

