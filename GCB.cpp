#include<iostream>
#include<stdlib.h>

using namespace std;

int main(){

    int x,y;
    cout<<"Type 2 positive integers: ";
    cin>>x>>y;

    for(int i=(x*y);i>=1;i--){
        if((x%i==0)&&(y%i==0)){
            int GCB=i;
            cout<<"GCB is: "<<GCB<<endl; 
            break;
        }
        
    } 
    


    system("pause");
    return 0;
}