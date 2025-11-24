#include<iostream>
#include<stdlib.h>

using namespace std;

int main(){

    int n;
    cout<<"type n for a diamond with diagonals 2n-1: ";
    cin>>n;

    for(int i=1;i<=n;i++){
        for(int j=i; j<n;j++){
            cout<<" ";
        }
        for(int k=1; k<=(2*i-1);k++){
            cout<<"*";
        }
        cout<<endl;
    } 

    n=n-1;

    for(int i=n;i>=1;i--){
        cout<<" ";
        for(int k=i; k<n;k++){
            cout<<" ";
        }
        for(int j=1; j<=(2*i-1);j++){
            cout<<"*";
        }
        
        cout<<endl;
    } 


    system("pause");
    return 0;
}