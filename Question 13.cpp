// Q13. Program to print the pattern
/*
1
121
12321
1234321
*/

#include <iostream>
using namespace std;

int main() {
    int rows = 4; // Total rows in pattern

    // Outer loop for rows
    for (int i = 1; i <= rows; i++) {
        // Print increasing numbers from 1 to i
        for (int j = 1; j <= i; j++) {
            cout << j;
        }

        // Print decreasing numbers from i-1 to 1
        for (int j = i - 1; j >= 1; j--) {
            cout << j;
        }

        cout << endl; // Next line after each row
    }

    return 0;
}
