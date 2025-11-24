#include<stdlib.h>
#include<iostream>
using namespace std;

int main(){

    int i, n, password;
    cout<<"please type an integer";
    cin>>n;

    for(i=1;i<=n;i++){

        cout<<"please type the password";
        cin>>password;

        if(password==999){
            cout<<"successfully logged in!"<<endl;
        }else{
            cout<<"wrong password"<<endl;
        }
        if((password!=999)&&i==n){
            cout<<"login failed"<<endl;
        }

    }

  

    system("pause");
    return 0;
}