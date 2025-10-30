#include <iostream>
using namespace std;

int findDifferentIndex(int arr[], int n) {
    int common;
    if (arr[0] == arr[1] || arr[0] == arr[2])
        common = arr[0];
    else
        common = arr[1];

    for (int i = 0; i < n; i++) {
        if (arr[i] != common)
            return i;
    }

    return -1;
}

int main() {
    int n;
    cout << "Enter number of elements (n >= 3): ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int index = findDifferentIndex(arr, n);

    if (index != -1)
        cout << "The element different from others is at index: " << index << endl
             << "Value: " << arr[index] << endl;
    else {
        cout << "Elements are the same" << endl;
    }
    return 0;
}
