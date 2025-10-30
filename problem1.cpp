#include <iostream>
using namespace std;
int main() {
    int num_vars;
    cout<<"Enter number of variables: ";
    cin>>num_vars;
    if(num_vars<=0) {
        cout<"Invalid Input"<<endl;
        return 0;
    }

    int numbers[num_vars];
    for(int i=0;i<num_vars;i++) {
        cin>>numbers[i];
    }
    int sum=0;
    for(int i=0;i<num_vars;i++) {
        sum+=numbers[i];
    }
    cout<<sum<<endl;
    return 0;
}