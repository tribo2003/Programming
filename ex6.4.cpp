#include<stdlib.h>
#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;

int main(){
    srand(time(NULL));
    int a[10];

    cout<<"the list of 10 random sorted integers betweeb 2 and 10: "<<endl;
    for(int i=0;i<10;i++){
        a[i]=rand()%9+2;
        cout<<a[i]<<" ";
    }
    for(int i=0;i<3;i++){
        int k,count=0;
        cout<<"please type the "<<i+1<<"-th integer: ";
        cin>>k;
        for(int j=0;j<10;j++){
            if(k==a[j]){
                count=count+1;
            }
        }
        cout<<count<<" same integers in the list."<<endl;
    }
    return 0;
}