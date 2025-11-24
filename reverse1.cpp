#include<stdlib.h>
#include<iostream>
#include<cmath>
#include<string>
using namespace std;

int main(){
    
    string n;
    
    cout<<"please type an integer n: ";
    cin>>n;

    for(int i=n.length();i>=0;i--){
		cout<<n[i];
    }

    system("pause");
    return 0;
}
