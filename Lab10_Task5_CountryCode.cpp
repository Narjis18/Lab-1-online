// Lab 10 - Task 5: Find the country from the phone number extension
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string phone;
    cout << "Enter your Phone number: ";
    cin >> phone;

    string code = phone.substr(0, 5);

    if (code == "00966")
        cout << "Country: Saudi Arabia" << endl;
    else if (code == "00962")     // Jordan's real code is 962 (the lab sheet wrote 00926)
        cout << "Country: Jordan" << endl;
    else if (code == "00971")
        cout << "Country: United Arab Emirates" << endl;
    else
        cout << "Country: Unknown" << endl;

    return 0;
}
