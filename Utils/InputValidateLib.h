#pragma once

#include <iostream>
using namespace std;

namespace InputValidate {

	bool isNumberBetween(int number, int from, int to) {
		if (number < from || number > to)
			return false;
		else
			return true;
	}

	bool isNumberBetween(double number, double from, double to) {
		if (number < from || number > to)
			return false;
		else
			return true;
	}

	short readShortNumber(string errorMessage = "Invalid Number, try again: ") {
		short number;
		while (!(cin >> number)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << errorMessage;
		}
		return number;
	}

	int readIntNumber(string errorMessage = "Invalid Number, try again: ") {
		int number;
		while (!(cin >> number)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << errorMessage;
		}
		return number;
	}

	float readFloatNumber(string errorMessage = "Invalid Number, try again: ") {
		float number;
		while (!(cin >> number)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << errorMessage;
		}
		return number;
	}

	double readDblNumber(string errorMessage = "Invalid Number, try again: ") {
		double number;
		while (!(cin >> number)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << errorMessage;
		}
		return number;
	}

	short readShortNumberBetween(short from, short to, string errorMessage = "Number is not within range, Enter again: ") {
		short number = readShortNumber();

		while (!isNumberBetween(number, from, to)) {
			cout << errorMessage;
			number = readShortNumber();
		}
		return number;
	}

	int readIntNumberBetween(int from, int to, string errorMessage = "Number is not within range, Enter again: ") {
		int number = readIntNumber();

		while (!isNumberBetween(number, from, to)) {
			cout << errorMessage;
			number = readIntNumber();
		}
		return number;
	}

	float readFloatNumberBetween(float from, float to, string errorMessage = "Number is not within range, Enter again: ") {
		float number = readFloatNumber();

		while (!isNumberBetween(number, from, to)) {
			cout << errorMessage;
			number = readFloatNumber();
		}
		return number;
	}
	double readDblNumberBetween(double from, double to, string errorMessage = "Number is not within range, Enter again: ") {
		double number = readDblNumber();

		while (!isNumberBetween(number, from, to)) {
			cout << errorMessage;
			number = readDblNumber();
		}
		return number;
	}

	string readString(string message = "") {
		string text;
		cout << message;
		getline(cin >> ws, text);
		return text;
	}

	char readChar(string errorMessage = "Invalid Char, try again: ") {
		char c;
		while (!(cin >> c)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << errorMessage;
		}
		return c;
	}

}
