//24. Program to interchange the largest and smallest number in array

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int maxIndex = 0, minIndex = 0;

    // Find index of largest and smallest element
    for (int i = 1; i < n; i++) {
        if (arr[i] > arr[maxIndex])
            maxIndex = i;
        if (arr[i] < arr[minIndex])
            minIndex = i;
    }

    // Swap largest and smallest
    int temp = arr[maxIndex];
    arr[maxIndex] = arr[minIndex];
    arr[minIndex] = temp;

    cout << "Array after interchanging largest and smallest: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    return 0;
}
