#include<stdio.h>
#include<iostream>
#include<string>
using namespace std;
int main(){

    string str;
    cout<<"please type a string:";
    getline(cin,str);

    cout<<"the reverse is: "<<endl;
    for(int i=(str.length()-1);i>=0;i--){
        cout<<str[i];
    }
    
    
    return 0;
}