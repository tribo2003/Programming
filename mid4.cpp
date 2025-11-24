#include<iostream>
#include<stdlib.h>
using namespace std;

int main(){
    int a, b;
    cout<<"type an integer for a: ";
    cin>>a;
    cout<<"type an integer for b: ";
    cin>>b;

    for(int i=max(a,b);i>=1;i--){
        if(((a%i)==0)&&((b%i)==0)){
            cout<<"the GCD of a and b is: "<<i<<endl;
            break;
        }
    }
    for(int i=min(a,b);i<=(a*b);i++){
        if(((i%a)==0)&&((i%b)==0)){
            cout<<"the LCM of a and b is: "<<i<<endl;
            break;
        }

    }

    return 0;
}