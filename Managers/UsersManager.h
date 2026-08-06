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
		return User(User::UpdateMode, stoi(vData[0]), vData[1], vData[2], vData[3], (enRole)stoi(vData[4]), vData[5], vData[6]);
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

	static void _addUserDataLineToFile(string dataLine, string fileName = usersFileName) {
		fstream file;
		file.open(fileName, ios::app);

		if (file.is_open()) {

			file << dataLine << endl;

			file.close();
		}
		else
			cout << "\nFAILED TO OPEN \"" << fileName << "\" FILE";
	}

	static void _addNewUser(User& user) {
		_addUserDataLineToFile(_convertUserToDataLine(user));
	}

	static void _update(User& user) {
		vector <User> vUsers = _loadUsersFromFile();

		for (User& u : vUsers) {
			if (u.username() == user.username()) {
				u = user;
				break;
			}
		}
		_overwriteUsersInFile(vUsers);
	}

	static User _getEmptyUserObject() {
		return User(User::EmptyMode, 0, "", "", "", enRole::Empty, "", "");
	}

	static int _getFirstAvaiableId() {
		const vector <User> vUsers = _loadUsersFromFile();

		int maxId = 0;

		for (const User& u : vUsers) {
			if (u.id() > maxId)
				maxId = u.id();
		}

		return maxId + 1;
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

	enum class enSaveResult {FailedEmptyObj, FailedUserExists, Succeeded};

	static enSaveResult save(User& user) {
		switch (user.mode()) {
		case User::EmptyMode:
			return enSaveResult::FailedEmptyObj;

		case User::AddNewMode: {

			if (isUserExists(user.username()))
				return enSaveResult::FailedUserExists;

			_addNewUser(user);
			user.setMode(User::UpdateMode);
			return enSaveResult::Succeeded;
		}

		case User::UpdateMode: {
			_update(user);
			return enSaveResult::Succeeded;
		}

		}

	}

	static User getAddNewUserObject() {
		return User(User::AddNewMode, _getFirstAvaiableId(), "", "", "", (enRole::Empty), "", "");
	}

	static void deleteUser(string username) {
		vector <User> vUsers = _loadUsersFromFile();

		for (User& u : vUsers) {
			if (u.username() == username) {
				u.setMarkToDelete(true);
				break;
			}
		}
		_overwriteUsersInFile(vUsers);
	}

	static vector <User> getUsersList() {
		return _loadUsersFromFile();
	}
};

