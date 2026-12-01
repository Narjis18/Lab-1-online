// Lab 10 - Task 3: Guess My Favorite Fruit
#include <iostream>
#include <string>
using namespace std;

int main()
{
    const string FAVORITE = "apple";
    string guess;

    do {
        cout << "Guess my favorite fruit? ";
        cin >> guess;
    } while (guess != FAVORITE);

    cout << "Correct answer" << endl;
    return 0;
}
