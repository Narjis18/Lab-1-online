// Lab 8 - Task 4: Print ascending numbers
#include <iostream>
using namespace std;

int main()
{
    int size;
    cout << "Please, Enter array size: ";
    cin >> size;

    int original[100], sorted[100];
    cout << "Enter [" << size << "] numbers:" << endl;
    for (int i = 0; i < size; i++) {
        cout << "Enter value - [" << i + 1 << "]: ";
        cin >> original[i];
        sorted[i] = original[i];
    }

    // Bubble sort (ascending)
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (sorted[j] > sorted[j + 1]) {
                int temp = sorted[j];
                sorted[j] = sorted[j + 1];
                sorted[j + 1] = temp;
            }
        }
    }

    cout << "Result is:" << endl;
    for (int i = 0; i < size; i++)
        cout << original[i] << "\t";
    cout << endl;
    for (int i = 0; i < size; i++)
        cout << sorted[i] << "\t";
    cout << endl;

    return 0;
}
