#include <iostream>
using namespace std;
int* twoSum(int num[], int n, int target) {
    static int result[2];
    for (int i = 0; i < n; i++) {
        for (int j = i+1; j < n; j++) {
            if (num[i] + num[j] == target) {
                result[0] = i;
                result[1] = j;
                return result;
            }
        }
    }
    result[0] = -1;
    result[1] = -1;
    return result;
}
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cout << "Enter element " << i+1 << ": ";
        cin >> arr[i];
    }
    int target;
    cout << "Enter target number: ";
    cin >> target;
    int* ans=twoSum(arr, n, target);
    if (ans[0] == -1) {
        cout << "No such element";
    }
    else {
        cout << ans[0]<< " "<<ans[1]<<endl;
    }
    return 0;
}