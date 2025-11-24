#include<stdlib.h>
#include<iostream>
#include<cmath>
using namespace std;

int main(){
    
    int n;
    cout<<"please type an integer n: ";
    cin>>n;

    for(int i=1;i<=n;i++){
        for(int j=i;j<n;j++){
            cout<<" ";
        }
        for(int k=1;k<=(2*i-1);k++){
            cout<<i;
        }
        cout<<endl;
    }


    system("pause");
    return 0;
}