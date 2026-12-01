// Lab 7 - Task 3: Sum of digits using recursion
#include <iostream>
using namespace std;

int sum_of_digits(int n) {
    if (n == 0)                              // base case
        return 0;
    return (n % 10) + sum_of_digits(n / 10); // last digit + sum of the rest
}

int main() {
    int num;
    cout << "Enter a positive number: ";
    cin >> num;

    cout << "Sum of digits in " << num << " is " << sum_of_digits(num) << endl;
    return 0;
}
