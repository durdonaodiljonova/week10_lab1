#include <iostream>
using namespace std;

int indexOfLargestElement(double array[], int size) {
    int maxindex=0;
    for(int i=0;i<size;i++) {
        if (array[i]>array[maxindex]) {
            maxindex=i;
        }
    }
    return maxindex;
}

int main() {
    int n=15;
    double array[n];
    cout<<"Enter 15 array elements: ";
    for (int i=0;i<15;i++) {
        cin>>array[i];
    }
    int index=indexOfLargestElement(array,n);
    cout<<index<<endl;
    return 0;
}