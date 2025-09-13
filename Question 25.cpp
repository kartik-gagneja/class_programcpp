//25. Program to find second largest number in array

#include <iostream>
#include <climits> // for INT_MIN
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int first = INT_MIN, second = INT_MIN;

    // Find largest and second largest
    for (int i = 0; i < n; i++) {
        if (arr[i] > first) {
            second = first;   // update second largest
            first = arr[i];   // update largest
        } else if (arr[i] > second && arr[i] != first) {
            second = arr[i];
        }
    }

    if (second == INT_MIN)
        cout << "No second largest (all numbers same).";
    else
        cout << "Second largest number is: " << second;

    return 0;
}
