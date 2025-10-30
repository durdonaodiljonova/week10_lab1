#include <iostream>
using namespace std;

void minArr(int a[], int size) {
    int minAll=a[0];
    for(int i=0;i<size;i++) {
        if(a[i]<minAll) {
            minAll=a[i];
        }
    }
    cout<<minAll<<endl;
}

int main() {
    int num;
    cout<<"Enter number of elements: ";
    cin>>num;
    int arr[num];
    cout<<"Enter elements: ";
    for(int i=0;i<num;i++) {
        cin>>arr[i];
    }
    minArr(arr,num);
    return 0;
}