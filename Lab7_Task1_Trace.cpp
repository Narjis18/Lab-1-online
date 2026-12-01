// Lab 7 - Task 1: Trace the following codes, and find the output
//
// ---------------- Part (a) ----------------
// Output:
//   x=8 y=3 a=7 b=3 c=5
// Why: x is passed by value (copy), y is passed by reference (it IS b).
//      y = 7/2 = 3  -> b becomes 3
//      x = 8 only changes the copy, a stays 7
//      returns 8 - 3 = 5 -> c = 5
//
// ---------------- Part (b) ----------------
// Output: NOTHING is printed - the program crashes (stack overflow).
// Why: fun(6) -> 1 + fun(4) -> 1 + fun(3) -> 1 + fun(2) -> 1 + fun(2) -> ...
//      For n = 2: n/2 + 1 = 2, so fun(2) calls fun(2) forever and
//      never reaches the base case (n == 1)  => infinite recursion.
//
// ---------------- Part (c) ----------------
// Output:
//   TRUE y=1
//   FALSE y=1
//   FALSE y=0
//   FALSE y=1
// Why (y starts at 1 and is passed by reference):
//   x=0: 0 < 1 is true                      -> TRUE,  y=1
//   x=1: 1<1 false, 1>1 false -> y = 1%2=1  -> FALSE, y=1
//   x=2: 2<1 false, 1>1 false -> y = 2%2=0  -> FALSE, y=0
//   x=3: 3<0 false, 0>1 false -> y = 3%2=1  -> FALSE, y=1

#include <iostream>
using namespace std;

// ----- Part (a) -----
int funA(int x, int &y) {
    y = x / 2;
    x = 8;
    cout << "x=" << x << " y=" << y;
    return x - y;
}

// ----- Part (b) ----- (NOT called in main because it never ends)
int funB(int n) {
    if (n == 1)
        return 1;
    else
        return 1 + funB(n / 2 + 1);
}

// ----- Part (c) -----
bool test_fun(int x, int &y) {
    if (x < y || y > 1)
        return true;
    else {
        y = x % 2;
        return false;
    }
}

int main() {
    cout << "Part (a):" << endl;
    int a, b, c;
    a = 7;
    c = funA(a, b);
    cout << " a=" << a << " b=" << b << " c=" << c << endl;

    cout << "\nPart (b):" << endl;
    cout << "fun(6) -> infinite recursion (stack overflow), so it is not run here." << endl;
    // cout << funB(6) << endl;   // uncomment to see the crash

    cout << "\nPart (c):" << endl;
    int y = 1;
    for (int x = 0; x < 4; x++) {
        if (test_fun(x, y))
            cout << "TRUE y=" << y << "\n";
        else
            cout << "FALSE y=" << y << "\n";
    }
    return 0;
}
