// Lab 10 - Task 4: Count how many times a letter occurs in a phrase
#include <iostream>
#include <string>
using namespace std;

int main()
{
    char letter;
    string phrase;

    cout << "Enter letter: ";
    cin >> letter;
    cin.ignore();                 // remove the newline left in the buffer
    cout << "Enter phrase: ";
    getline(cin, phrase);

    int counter = 0;
    for (int i = 0; i < phrase.length(); i++)
        if (phrase[i] == letter)
            counter++;

    cout << "The letter \"" << letter << "\" occurred " << counter << " times." << endl;
    return 0;
}
