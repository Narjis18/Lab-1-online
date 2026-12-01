// Lab 8 - Task 1: Sum, Average, Largest and Smallest
#include <iostream>
using namespace std;

int main()
{
    int size;
    cout << "Enter Number Size: ";
    cin >> size;

    int arr[100];
    cout << "Enter [" << size << "] numbers:" << endl;
    for (int i = 0; i < size; i++)
        cin >> arr[i];

    int sum = 0, largest = arr[0], smallest = arr[0];
    for (int i = 0; i < size; i++) {
        sum += arr[i];
        if (arr[i] > largest)  largest = arr[i];
        if (arr[i] < smallest) smallest = arr[i];
    }

    cout << "The number of values is " << size << ":" << endl;
    for (int i = 0; i < size; i++)
        cout << arr[i] << "\t";
    cout << endl;

    cout << "The Sum is: " << sum << endl;
    cout << "The Average is: " << (double)sum / size << endl;
    cout << "The Largest is: " << largest << endl;
    cout << "The Smallest is: " << smallest << endl;

    return 0;
}
