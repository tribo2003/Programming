#include<stdlib.h>
#include<iostream>
#include<cmath>
using namespace std;

int main(){
    
    int n, result;
    cout<<"please type an integer n: ";
    cin>>n;
    
    cout<<"the result is: ";

    for(int i=1;i<=n;i++){
        
        for(int j=1;j<=n;j++){
        
            for(int k=1;k<=n;k++){
                
                if((i!=j)&&(i!=k)&&(j!=k)){

                    result=i*pow(10,2)+j*pow(10,1)+k*pow(10,0);
                    cout<<result<<", ";
                }
            }
        }
    }


    system("pause");
    return 0;
}