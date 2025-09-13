// 21. Program to calculate GCD using recursive function

#include <iostream>
using namespace std;

// Recursive function to calculate GCD
int gcd(int a, int b) {
    if (b == 0)  // base case: if b becomes 0, a is the GCD
        return a;
    return gcd(b, a % b);  // recursive step
}

int main() {
    int x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;
    cout << "GCD of " << x << " and " << y << " is: " << gcd(x, y);
    return 0;
}
