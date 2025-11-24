#include<iostream>
#include<stdlib.h>
using namespace std;

double add(double,double);
double sub(double,double);
double mult(double,double);
double divide(double,double);
double CtoF(double);

double add(double a, double b){
    return a+b;
}
double sub(double a, double b){
    return a-b;
}
double mult(double a, double b){
    return a*b;
}
double divide(double a, double b){
    return (double)a/b;
}
double CtoF(double a){
    return a*9/5+32;
}