#pragma once
#include <iostream>
#include "Person.h"

using namespace std;

enum class BloodType { Empty, A_Pos, A_Neg, B_Pos, B_Neg, AB_Pos, AB_Neg, O_Pos, O_Neg };

class Patient : public Person
{
public:
	enum enMode { EmptyMode, UpdateMode, AddNewMode };

private:

	enMode _mode;
	short _age;
	char _gender;
	string _address;
	BloodType _bloodType;

	bool _markToDelete = false;

public:

	Patient(enMode mode,int id, string firstName, string lastName, string phone, short age,
		char gender, string address, BloodType bloodType) :
		Person(id, firstName, lastName, phone) {

		_mode = mode;
		_age = age;
		_gender = gender;
		_address = address;
		_bloodType = bloodType;
	}

	enMode mode() const {
		return _mode;
	}

	void setMode(enMode mode) {
		_mode = mode;
	}

	short age() const {
		return _age;
	}

	void setAge(short age) {
		_age = age;
	}

	char gender() const {
		return _gender;
	}

	string genderAsString()const {
		if (_gender == 'm')
			return "Male";
		return "Female";
	}

	void setGender(char gender) {
		_gender = gender;
	}

	string address() const {
		return _address;
	}

	void setAddress(string address) {
		_address = address;
	}

	BloodType bloodType() const {
		return _bloodType;
	}

	string bloodTypeAsStrign() const {
		string arr[9] = { "Empty","A+", "A-", "B+", "B-", "AB+", "AB-", "O+", "O-" };
		return arr[(short)_bloodType];
	}

	void setBloodType(BloodType bloodType) {
		_bloodType = bloodType;
	}

	bool markToDelete()const {
		return _markToDelete;
	}

	void setMarkToDelete(const bool& markToDelete) {
		_markToDelete = markToDelete;
	}

};

