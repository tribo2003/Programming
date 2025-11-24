#include<iostream>
#include<stdlib.h>
#include<cmath>
using namespace std;

int main(){
    int A[5];
    for(int i=0;i<=4;i++){
        cout<<"type the "<<(i+1)<<"-th positive integer: ";
        cin>>A[i];
        cout<<endl;
    }
    
    int M=A[0];
    int ind=0;

    for(int j=0;j<=4;j++){
        if(A[j]>=M){
            M=A[j];
            ind=j+1;
        }
    }

    cout<<"the greatest integer in the array is "<<M<<", which is the "<<ind<<"-th element.";
    return 0;
}