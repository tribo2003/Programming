#include<iostream>
#include<stdlib.h>
using namespace std;

int main(){
    int n;
    cout<<"type a positive integer n:  ";
    cin>>n;

    cout<<"prime number between 1...n: 2; ";

    for(int i=3;i<=n;i++){
        for(int j=2;j<i;j++){
            if(i%j==0){                     //若直接寫第二個if就變成只有檢測i與i-1是否整除
                break; 
            }
            if((i%j!=0)&&(j==(i-1))){
                cout<<i<<", ";
            }    
        }
    }

    return 0;

}