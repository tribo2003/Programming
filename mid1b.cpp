#include<iostream>
#include<stdlib.h>
#include<iomanip>
using namespace std;

int main(){
    cout<<"N  N/20  N/5  N*5  N*15"<<endl;
    for(int N=1;N<=10;N++){
        if(N/10!=0){
            cout<<N<<" ";
        }else{
            cout<<N<<"  ";
        }

        cout<<fixed<<setprecision(2)<<((double)N/20)<<"  "<<((double)N/5)<<"  ";
        if((N*5)/10!=0){
            cout<<(N*5)<<" ";
        }else{
            cout<<(N*5)<<"  ";
        }
        cout<<(N*15)<<endl;
    }    
    return 0;
}