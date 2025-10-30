#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;

    char arr[n];
    cout<<"Enter array elements: ";
    for(int i=0;i<n;i++)
        cin>>arr[i];

    int uppercase=0;
    int lowercase=0;
    int digit=0;
    int special=0;
    for(int i=0;i<n;i++) {
        char c=arr[i];
        if(c>='0' && c<='9') {
            digit++;
        }
        else if(c>='A' && c<='Z') {
            uppercase++;
        }
        else if(c>='a' && c<='z') {
            lowercase++;
        }
        else {
            special++;
        }
    }
    cout<<"Uppercase: "<<uppercase<<endl;
    cout<<"Lowercase: "<<lowercase<<endl;
    cout<<"Digit: "<<digit<<endl;
    cout<<"Special: "<<special<<endl;
    return 0;

}
