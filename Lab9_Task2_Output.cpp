// Lab 9 - Task 2: What is the output produced by the following code?
//
// Output:
// 0 1 2 3
// 0 1 2 3
// 0 1 2 3
// 0 1 2 3
//
// Explanation: every element myArray[i][j] is set to j (the column index),
// so each row contains 0 1 2 3.

#include <iostream>
using namespace std;

int main()
{
    int myArray[4][4], i, j;
    for (i = 0; i < 4; i++)
        for (j = 0; j < 4; j++)
            myArray[i][j] = j;

    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
            cout << myArray[i][j] << " ";
        cout << endl;
    }
    return 0;
}
