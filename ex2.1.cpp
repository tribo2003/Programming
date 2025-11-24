#include<iostream>
#include<stdlib.h>
using namespace std;

int main(){

    int x, y;
    cout<<"please type an integer x:";
    cin>>x;
    cout<<"please type an integer y:";
    cin>>y;

    cout<<"the solution is:";

    for(int i=1;i<=99;i++){

        if((i%x==0)&&(i%y==0)){
            cout<<i<<" ";
        }
    }
    system("pause");
    return 0;
}