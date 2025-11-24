#include<stdlib.h>
#include<iostream>
using namespace std;

int main(){
    string str;
    cout<<"please type a string: ";
    getline(cin,str);
    cout<<"the separated strings are: "<<endl;

    for(int i=0;i<str.length();i++){
        if(str[i]==' '){
            cout<<endl;
        }else{
            cout<<str[i];
        }
    }



}