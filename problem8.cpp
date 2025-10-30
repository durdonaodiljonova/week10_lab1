#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    int counts[6]={0};
    srand(time(NULL));
    for(int i=0;i<10000;i++) {
        int roll=rand()%6+1;
        counts[roll-1]++;
    }
    cout<<"Result: "<<endl;
    for(int i=0;i<6;i++) {
        cout <<(i+1)<<": "<<counts[i]<<endl;
    }
    return 0;
}