#include<stdlib.h>
#include<iostream>

using namespace std;

int main(){
    double x, y, z, min;
    cout<<"type x, y, z sequentially:";
    cin>>x>>y>>z;

    if(x<y){
        if(x<z){
            min=x;
        }else{
            min=z;
        }
    }else{
        if(y<z){
            min=y;
        }else{
            min=z;
        }
    }

    cout<<"min is:"<<min<<endl;
    system("pause");
    return 0;
}