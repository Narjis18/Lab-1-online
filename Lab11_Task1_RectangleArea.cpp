// Lab 11 - Task 1: Compute the area of a Rectangle (struct + overloading)
#include <iostream>
using namespace std;

struct Rectangle
{
    double width;
    double height;
    double area;
};

// 1) Using two double parameters
double computeArea(double w, double h)
{
    return w * h;
}

// 2) Overload: Rectangle passed by value and returned
Rectangle computeArea(Rectangle r)
{
    r.area = r.width * r.height;
    return r;
}

// 3) Call by reference: no return needed, the original struct is changed.
//    (Its name must differ from version 2, because computeArea(r) would be
//     ambiguous between "Rectangle r" and "Rectangle &r".)
void computeAreaRef(Rectangle &r)
{
    r.area = r.width * r.height;
}

int main()
{
    Rectangle r;
    cout << "Enter the width: ";
    cin >> r.width;
    cout << "Enter the height: ";
    cin >> r.height;

    // Version 1
    r.area = computeArea(r.width, r.height);
    cout << "Area (two parameters):   " << r.area << endl;

    // Version 2
    r = computeArea(r);
    cout << "Area (struct by value):  " << r.area << endl;

    // Version 3
    computeAreaRef(r);
    cout << "Area (struct by reference): " << r.area << endl;

    return 0;
}
