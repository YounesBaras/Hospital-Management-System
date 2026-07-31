#pragma once
#include <iostream>
#include "Person.h"

using namespace std;

enum class enRole {Admin, Doctor, Patient};

class User : public Person
{
	enRole _role;

	string _username;
	string _password;

};

