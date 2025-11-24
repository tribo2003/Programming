#include<iostream>
#include<stdlib.h>
#include<cmath>
using namespace std;

int main(){
    int n;
    cout<<"type a 5-digit integer: ";
    cin>>n;

    for(int i=4;i>=0;i--){
        int number=n/(int(pow(10,i)));
        cout<<number<<endl;
        n=n-number*pow(10,i);
    }

    return 0;
}