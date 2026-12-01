// Lab 11 - Task 2: Student information using a struct
#include <iostream>
#include <string>
using namespace std;

struct Student
{
    string name;
    long long id;      // long long because IDs like 2250004455 exceed int range
    int marks[3];
};

int main()
{
    Student s;

    cout << "Your name, please: ";
    getline(cin, s.name);
    cout << "Your id is: ";
    cin >> s.id;

    cout << "Enter your marks for three tests." << endl;
    for (int i = 0; i < 3; i++) {
        cout << "Test " << i + 1 << ":";
        cin >> s.marks[i];
    }

    cout << "Hello, " << s.name << endl;
    cout << "Your Student ID is " << s.id << endl;
    cout << "Your marks are:" << endl;
    for (int i = 0; i < 3; i++)
        cout << "Test " << i + 1 << ": " << s.marks[i] << endl;

    return 0;
}
