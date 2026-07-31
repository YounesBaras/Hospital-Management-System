#pragma once
#include <iostream>
using namespace std;

class ScreenHeader
{

protected:

    static void drawScreenHeader(string title, string subtitle = "") {
        cout << "\t\t\t\t\t______________________________________";
        cout << "\n\n\t\t\t\t\t\t  " << title;
        if (subtitle != "")
        {
            cout << "\n\t\t\t\t\t\t  " << subtitle;
        }
        cout << "\n\t\t\t\t\t______________________________________\n\n";
    }

};

