#pragma once
#include <iostream>
#include "../Classes/User.h"
#include "ScreenHeader.h"

using namespace std;

class LoginScreen : protected ScreenHeader
{


public:

	static void showLoginScreen() {
		drawScreenHeader("    Login Screen");
	}

};

