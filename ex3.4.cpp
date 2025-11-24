#include<stdlib.h>
#include<iostream>
#include<cmath>
using namespace std;

int main(){
    
    int x, n, factorial, result;
    cout<<"please type an integer x: ";
    cin>>x;
    cout<<"please type an integer n: ";
    cin>>n;

    for(int i=0;i<=n;i++){
        if(i==0){
            factorial=1;
            result=0;
        }
        for(int j=1;j<=i;j++){
            factorial=factorial*j;

        }
        result=result+(pow(x,i)/factorial);

    }

    cout<<"the result of the series is: "<<result;


    system("pause");
    return 0;
}