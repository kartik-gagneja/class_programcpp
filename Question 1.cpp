
//1. Program to Calculate Distance Between Two Points

#include <iostream>
#include <cmath> // For sqrt() and pow()
using namespace std;

int main() {
    float x1, y1, x2, y2, distance;

    cout << "Enter coordinates of first point (x1 y1): ";
    cin >> x1 >> y1;

    cout << "Enter coordinates of second point (x2 y2): ";
    cin >> x2 >> y2;

    // Distance formula: √((x2-x1)² + (y2-y1)²)
    distance = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));

    cout << "Distance between the two points = " << distance << endl;

    return 0;
}
