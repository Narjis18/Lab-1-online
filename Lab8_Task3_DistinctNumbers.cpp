// Lab 8 - Task 3: Print distinct numbers
#include <iostream>
using namespace std;

int main()
{
    int size;
    cout << "Enter Number Size: ";
    cin >> size;

    int distinct[100];
    int count = 0, num;

    cout << "Enter [" << size << "] numbers:" << endl;
    for (int i = 0; i < size; i++) {
        cin >> num;

        bool found = false;
        for (int j = 0; j < count; j++) {
            if (distinct[j] == num) {
                found = true;
                break;
            }
        }
        if (!found) {
            distinct[count] = num;
            count++;
        }
    }

    cout << "\nThe number of distinct values is " << count << "." << endl;
    cout << "The distinct numbers are:" << endl;
    for (int i = 0; i < count; i++)
        cout << distinct[i] << " ";
    cout << endl;

    return 0;
}
