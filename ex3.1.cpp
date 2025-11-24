#include<stdlib.h>
#include<iostream>
#include<cmath>
using namespace std;

int main(){
    
    int n, m, reverse;
    cout<<"please type an integer n: ";
    cin>>n;

    m=log10(n);

    for(int i=m;i>=0;i--){
        int tmp;
        tmp=n/(pow(10,i));
        reverse=reverse+tmp*pow(10,(m-i));
        n=n-tmp*pow(10,i);
    }
    

        
    cout<<"the reverse of n is: "<<reverse;


    system("pause");
    return 0;
}