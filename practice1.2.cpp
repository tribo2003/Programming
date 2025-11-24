#include<stdlib.h>
#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int a, b, c, x1, x2;
    cout<<"type a: "<<endl;
    cin>>a;
    cout<<"type b: "<<endl;
    cin>>b;
    cout<<"type c: "<<endl;
    cin>>c;

    x1=(-b+sqrt((b*b)-4*a*c))/(2*a);
    x2=(-b-sqrt((b*b)-4*a*c))/(2*a);
    cout<<"the solution of the equation is: "<<x1<<", "<<x2<<endl;

    system("pause");
    return 0;
}