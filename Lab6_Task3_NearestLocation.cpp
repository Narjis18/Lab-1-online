// Lab 6 - Task 3: Find the Nearest Location
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>
using namespace std;

// Sara's location (global variables)
int saraX, saraY;

// returns the Euclidean distance between Sara and a supermarket
double calDistance(int x, int y)
{
    return sqrt(pow(x - (double)saraX, 2) + pow(y - (double)saraY, 2));
}

// returns the number of the nearest supermarket (1, 2 or 3)
int evaluateDistance(double d1, double d2, double d3)
{
    if (d1 <= d2 && d1 <= d3)
        return 1;
    else if (d2 <= d1 && d2 <= d3)
        return 2;
    else
        return 3;
}

int main()
{
    srand(time(0));

    saraX = rand();
    saraY = rand();

    // supermarkets locations (local variables)
    int x1 = rand(), y1 = rand();
    int x2 = rand(), y2 = rand();
    int x3 = rand(), y3 = rand();

    double d1 = calDistance(x1, y1);
    double d2 = calDistance(x2, y2);
    double d3 = calDistance(x3, y3);

    cout << "Your Current Location is:" << endl;
    cout << "longitude: " << saraX << endl;
    cout << "latitude: " << saraY << endl;
    cout << "Supermarkt #" << evaluateDistance(d1, d2, d3) << " is the nearest one" << endl;

    return 0;
}
