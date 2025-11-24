#include<iostream>
#include<stdlib.h>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){

    srand(time(NULL));
    int frequencies[4]={};
    for(int i=0;i<=99;i++){
        int sample=rand()%4+1;
        if(sample==1){
            frequencies[0]=frequencies[0]+1;
        }
        if(sample==2){
            frequencies[1]=frequencies[1]+1;
        }
        if(sample==3){
            frequencies[2]=frequencies[2]+1;
        }
        if(sample==4){
            frequencies[3]=frequencies[3]+1;
        }
    }
    for(int i=0;i<=3;i++){
        cout<<(i+1)<<": "<<frequencies[i]<<endl;
    }

    return 0;
}