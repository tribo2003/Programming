#include<stdlib.h>
#include<iostream>
#include"NewMath.h"
using namespace std;

int main(){
    double x,y;
    cout<<"please enter 2 numbers: ";
    cin>>x>>y;
    cout<<add(x,y)<<" "<<sub(x,y)<<" "<<mult(x,y)<<" "<<divide(x,y)<<endl;
    return 0;
}