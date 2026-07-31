#pragma once
#include <iostream>
#include <vector>
#include <string>

using namespace std;

namespace StringLib {

	vector <string> split(string text, string delim) {

		vector <string> vStrings;

		short pos;
		string sWord = "";

		while ((pos = text.find(delim)) != string::npos) {
			sWord += text.substr(0, pos);

			vStrings.push_back(sWord);

			text.erase(0, pos + delim.length());
		}

		if (text != "") {
			vStrings.push_back(text);
		}

		return vStrings;
	}

}