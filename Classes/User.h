#pragma once
#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include "Person.h"
#include "..\Utils\StringLib.h"

using namespace std;

enum class enRole {Admin, Doctor, Patient};

class User : public Person
{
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
	}

	static User _convertDataLineToUser(const string& line, string seperator = "#//#") {
		vector <string> vData = StringLib::split(line, seperator);
		return User(stoi(vData[0]), vData[1], vData[2], vData[3], (enRole)stoi(vData[4]), vData[5], vData[6]);
	}

	static vector <User> _loadUsersFromFile(string fileName = "users.txt") {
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

	static void _overwriteUsersInFile(vector <User>& vUsers, string fileName) {
		fstream file;
		file.open(fileName, ios::out);

		if (file.is_open()) {

			for (User& u : vUsers) {
				if(!u.markToDelete)
					file << _convertUserToDataLine(u) << '\n';
			}
			file.close();
		}
	}

public:

	User(int id, string firstName, string lastName, string phone, enRole role, string username, string password)
		: Person(id, firstName, lastName, phone) {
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

};

