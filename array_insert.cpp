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
    
    int key, j;  
    for(int i=1;i<5;i++){  
        key=A[i];  
        j=i-1;  
        while(j>=0&&A[j]>key){
            A[j+1]=A[j];  
            j=j-1;  
            
            cout<<"r"<<i<<"-"<<j<<": ";

            for(int i=0;i<=4;i++){
                cout<<A[i]<<", ";
            }
            cout<<endl;
        
    }  
        A[j+1]=key;  
    }

    cout<<"after sorting: ";

    for(int i=0;i<=4;i++){
        cout<<A[i]<<", ";
    }

    return 0;
}