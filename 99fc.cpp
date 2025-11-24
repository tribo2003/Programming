#include<iostream>
#include<stdlib.h>

using namespace std;

int main(){

    for(int i=1;i<=9;i++){
        
        for(int j=1; j<=9;j++){
            cout<<i<<"*"<<j<<"="<<i*j;
            if((i*j)/10>0){
                cout<<"  ";
            }else{
                cout<<"   ";
            }
        }
        
        cout<<endl;
    }
        
    

    system("pause");
    return 0;
}