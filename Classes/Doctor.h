#pragma once
#include <iostream>
#include "Person.h"

using namespace std;

class Doctor : public Person
{
public:
	enum enMode {EmptyMode, UpdateMode, AddNewMode};
private:
	enMode _mode;
	string _specialization;
	string _email;
	short _experienceYears;
	string _schedule;

	bool _markToDelete = false;

public:

	Doctor(enMode mode, int id, string firstName, string lastName, string phone,
		string specialization, string email, short experienceYears, string schedule)
		: Person(id, firstName, lastName, phone) {

		_mode = mode;
		_specialization = specialization;
		_email = email;
		_experienceYears = experienceYears;
		_schedule = schedule;
	}

	enMode mode()const {
		return _mode;
	}

	void setMode(const enMode& mode) {
		_mode = mode;
	}

	string specialization() const {
		return _specialization;
	}

	void setSpecialization(const string& specialization) {
		_specialization = specialization;
	}

	string email() const {
		return _email;
	}

	void setEmail(const string& email) {
		_email = email;
	}

	short experienceYears()const {
		return _experienceYears;
	}

	void setExperienceYears(const short& experienceYears) {
		_experienceYears = experienceYears;
	}

	string schedule()const {
		return _schedule;
	}

	void setSchedule(const string& schedule) {
		_schedule = schedule;
	}

	bool markToDelete()const {
		return _markToDelete;
	}

	void setMarkToDelete(const bool& markToDelete) {
		_markToDelete = markToDelete;
	}

};

