#include<iostream>
#include<stdlib.h>
#include"NewMath.h"

using namespace std;  
int main() { 
double C; 
cout << "Type a Celsius degree: "; 
cin >> C; 
cout << "The corresponding Fahrenheit degree is: " << CtoF(C); 

return 0; 
}