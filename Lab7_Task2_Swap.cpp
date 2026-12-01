// Lab 7 - Task 2: Swap Variables
//
// c. What is the difference?
//    - swapV (call by value): the function gets COPIES of the numbers, so it
//      swaps the copies only; the original variables in main do not change.
//    - swapR (call by reference): the parameters are aliases of the original
//      variables, so the swap changes the original variables in main.
//
// d. Can you overload them as:
//        void swap(int num1, int num2)
//        void swap(int &num1, int &num2)
//    The two declarations themselves compile, BUT calling swap(a, b) gives a
//    compile error: "call of overloaded 'swap' is ambiguous", because the
//    compiler cannot decide which one to use (both match int variables equally).
//    So NO - this is not a usable overload. (Also, std has its own swap.)

#include <iostream>
using namespace std;

// a. Call by reference
void swapR(int &num1, int &num2) {
    int temp = num1;
    num1 = num2;
    num2 = temp;
}

// b. Call by value
void swapV(int num1, int num2) {
    int temp = num1;
    num1 = num2;
    num2 = temp;
}

int main() {
    int num1, num2;
    cout << "Enter two numbers:" << endl;
    cin >> num1 >> num2;

    cout << "The two numbers before any call: num1 = " << num1 << " num2 = " << num2 << endl;

    swapV(num1, num2);
    cout << "The two numbers after swapV call: num1 = " << num1 << " num2 = " << num2 << endl;

    swapR(num1, num2);
    cout << "The two numbers after swapR call: num1 = " << num1 << " num2 = " << num2 << endl;

    return 0;
}
