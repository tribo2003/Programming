#include<iostream>
#include<stdlib.h>
using namespace std;
int main(){
    for(int i=1;i<=100;i++){
        if(i%3==0){
            continue;
        }
        if(i%7==0){
            continue;
        }
        cout<<i<<", ";
    }
}