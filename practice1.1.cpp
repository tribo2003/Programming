#include<stdlib.h>
#include<iostream>
#include<cmath>
using namespace std;

int main(){
    float height, weight;
    cout<<"type your height(cm): "<<endl;
    cin>>height;
    cout<<"type your weight(kg): "<<endl;
    cin>>weight;
    
    float BMI;
    BMI=weight/((height/100)*(height/100));

    cout<<"your BMI is: "<<(int)BMI<<endl;

    system("pause");
    return 0;
}