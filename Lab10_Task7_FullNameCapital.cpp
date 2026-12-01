// Lab 10 - Task 7: Join names and convert to capital letters
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string fname, mname, lname;

    cout << "Enter First name: ";
    getline(cin, fname);
    cout << "Enter Second name: ";
    getline(cin, mname);
    cout << "Enter Last Name: ";
    getline(cin, lname);

    string fullName = fname + " " + mname + " " + lname;

    for (int i = 0; i < fullName.length(); i++)
        fullName[i] = toupper(fullName[i]);

    cout << "Full Name in capital letter is: " << fullName << endl;
    return 0;
}
