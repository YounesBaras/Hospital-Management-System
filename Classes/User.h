#pragma once
#include <iostream>
#include <string>
#include "Person.h"

using namespace std;

enum class enRole {Admin, Doctor, Patient};

class User : public Person
{
	enRole _role;

	string _username;
	string _password;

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
	static User _convertDataLineToUser(const string& line) {

	}

public:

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

