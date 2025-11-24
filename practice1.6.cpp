#include<stdlib.h>
#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int x;
    cout<<"type x: "<<endl;
    cin>>x;

    if(x>0){
        
        if(x%2==0){
            x=x-1;
        }

        for(int y=1;y<=x;y=y+2){
            cout<<y<<", ";
        }
    }
    if(x<0){
        if(x%2!=0){
            x=x+1;
        }

        for(int y=-2;y>=x;y=y-2){
            cout<<y<<", ";
        }
    }

    
    
    system("pause");
    return 0;
}