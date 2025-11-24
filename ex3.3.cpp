#include<stdlib.h>
#include<iostream>
#include<cmath>
using namespace std;

int main(){
    
    int n;
    cout<<"please type an integer n: ";
    cin>>n;

    for(int i=1;i<=n;i++){
        
        
        if(i==n){

            for(int j=1;j<=(2*i-1);j++){
                cout<<"*";
            }    
        }else{

            for(int k=n;k>i;k--){
                    cout<<" ";
            }
            cout<<"*";

            if(i!=1){
                for(int l=1;l<=(2*i-3);l++){
                cout<<" ";
                }    
                cout<<"*";
            }
        }
        cout<<endl;
    }
    


    system("pause");
    return 0;
}