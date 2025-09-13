//Q10. Program to classify a number as prime or composite

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    bool isPrime = true; // Assume number is prime

    if (n <= 1) {
        isPrime = false; // 0 and 1 are not prime
    } else {
        // Check divisibility from 2 to sqrt(n)
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                isPrime = false; // Found a divisor
                break;
            }
        }
    }

    if (isPrime)
        cout << n << " is a Prime number" << endl;
    else
        cout << n << " is a Composite number" << endl;

    return 0;
}
