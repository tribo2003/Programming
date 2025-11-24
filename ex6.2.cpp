#include<stdlib.h>
#include<iostream>
using namespace std;

int main(){
     string str;
     cout<<"please type a string: ";
     getline(cin,str);
     cout<<"the number of lowercase characters is: ";
     int count=0;
     for(int i=0;i<str.length();i++){
         if(str[i]>='a'&&str[i]<='z'){
             count=count+1;
         }
     }
     cout<<count<<endl;
     return 0;

}