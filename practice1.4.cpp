#include<stdlib.h>
#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int x;
    cout<<"type x: "<<endl;
    cin>>x;

    for(int y=1;y<=floor(x/2);y++){
        cout<<y<<", ";
    }

    system("pause");
    return 0;
}