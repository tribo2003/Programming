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

    cout<<"before sorting: ";

    for(int i=0;i<=4;i++){
        cout<<A[i]<<", ";
    }
    cout<<endl;
    

    for(int i=0;i<4;i++){
        for(int j=0;j<=4;j++){
            if(A[j]>A[j+1]){
                int tmp;
                tmp=A[j];
                A[j]=A[j+1];
                A[j+1]=tmp;
            }
        }
        cout<<"r"<<i+1<<": ";
        for(int k=0;k<=4;k++){
            cout<<A[k]<<", ";
        }
        cout<<endl;

    }

    cout<<"after sorting: ";

    for(int i=0;i<=4;i++){
        cout<<A[i]<<", ";
    }

    return 0;
}