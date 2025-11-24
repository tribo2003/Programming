#include<iostream>
#include<stdlib.h>

using namespace std;

int main(){

    int x,y;
    cout<<"Type 2 positive integers: ";
    cin>>x>>y;

    for(int i=1;i<=(x*y);i++){
        if((i%x==0)&&(i%y==0)){
            int LCM=i;
            cout<<"LCM is: "<<LCM<<endl; 
            break;
        }
        
    } 
    


    system("pause");
    return 0;
}