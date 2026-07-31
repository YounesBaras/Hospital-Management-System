#pragma once

#include <iostream>
using namespace std;

class Person
{
	int _id;

	string _firstName;
	string _lastName;
	string _phone;

public:
	Person(int id, string firstName, string lastName, string phone) {
		_id = id;
		_firstName = firstName;
		_lastName = lastName;
		_phone = phone;
	}

	int id() {
		return _id;
	}

	string firstName() {
		return _firstName;
	}

	void setFirstName(const string& firstName) {
		_firstName = firstName;
	}

	string lastName() {
		return _lastName;
	}

	void setLastName(const string& lastName) {
		_lastName = lastName;
	}

	string fullName() {
		return _firstName + ' ' + _lastName;
	}

	string phone() {
		return _phone;
	}

	void setPhone(const string& phone) {
		_phone = phone;
	}

};

