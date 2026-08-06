#pragma once
#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include "Person.h"
#include "..\Utils\StringLib.h"

using namespace std;

enum class enRole {Empty, Admin, Doctor, Receptionist, Pharmacist, Accountant};

class User : public Person
{
public:
	enum enMode {EmptyMode, UpdateMode , AddNewMode};
private:
	enMode _mode;
	enRole _role;

	string _username;
	string _password;

	bool _markToDelete = false;

	

public:
	User(enMode mode, int id, string firstName, string lastName, string phone, enRole role, string username, string password)
		: Person(id, firstName, lastName, phone) {
		_mode = mode;
		_role = role;
		_username = username;
		_password = password;
	}

	enRole role() const{
		return _role;
	}

	string roleAsString() const{
		string arr[6] = { "Empty", "Admin", "Doctor", "Receptionist", "Pharmacist", "Accountant" };
		return arr[(short)_role];
	}

	void setRole(enRole role) {
		_role = role;
	}

	string username() const {
		return _username;
	}

	void setUsername(const string& username) {
		_username = username;
	}

	string password() const {
		return _password;
	}

	void setPassword(const string& password) {
		_password = password;
	}
	
	bool markToDelete() const {
		return _markToDelete;
	}

	void setMarkToDelete(bool markToDelete) {
		_markToDelete = markToDelete;
	}

	enMode mode() const{
		return _mode;
	}

	void setMode(enMode mode) {
		_mode = mode;
	}

	bool isEmpty(){
		return (_mode == EmptyMode);
	}

	

};

