#pragma once
#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include "Person.h"
#include "..\Utils\StringLib.h"

using namespace std;

enum class enRole {Empty, Admin, Doctor, Receptionist, Pharmacist, Accountant};
const string usersFileName = "Database/users.txt";

class User : public Person
{
	enum enMode {Empty, Update };

	enMode _mode;
	enRole _role;

	string _username;
	string _password;

	bool markToDelete = false;

	static string _convertUserToDataLine(User& user, string seperator = "#//#") {
		string line = "";
		line += to_string(user.id()) + seperator;
		line += user.firstName() + seperator;
		line += user.lastName() + seperator;
		line += user.phone() + seperator;
		line += to_string((short)user._role) + seperator;
		line += user._username + seperator;
		line += user._password;

		return line;
	}

	static User _convertDataLineToUser(const string& line, string seperator = "#//#") {
		vector <string> vData = StringLib::split(line, seperator);
		return User(Update, stoi(vData[0]), vData[1], vData[2], vData[3], (enRole)stoi(vData[4]), vData[5], vData[6]);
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
				if(!u.markToDelete)
					file << _convertUserToDataLine(u) << '\n';
			}
			file.close();
		}
	}

	static User _getEmptyUserObject() {
		return User(Empty, 0, "", "", "", enRole::Empty, "", "");
	}

public:
	User(enMode mode, int id, string firstName, string lastName, string phone, enRole role, string username, string password)
		: Person(id, firstName, lastName, phone) {
		_mode = mode;
		_role = role;
		_username = username;
		_password = password;
	}

	enRole role() {
		return _role;
	}

	string username() {
		return _username;
	}

	void setUsername(const string& username) {
		_username = username;
	}

	string password() {
		return _password;
	}

	void setPassword(const string& password) {
		_password = password;
	}

	static User find(const string& username) {
		vector <User> vUsers = _loadUsersFromFile();

		for (User& u : vUsers) {
			if (u._username == username)
				return u;
		}
		return _getEmptyUserObject();
	}

	static User find(const string& username, const string& password) {
		User user = find(username);

		if (user._password == password)
			return user;

		return _getEmptyUserObject();
	}
	
	bool isEmpty(){
		return (_mode == Empty);
	}

	static bool isUserExists(const string& username) {
		const vector <User> vUsers = _loadUsersFromFile();

		for (const User& u : vUsers) {
			if (u._username == username)
				return true;
		}

		return false;
	}

};

