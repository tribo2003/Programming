#include<stdlib.h>
#include<iostream>
#include<cmath>
using namespace std;

int main(){
	float x, float_ans;
	cout << "Type float x:" <<endl; cin >> x; 
	if(x >=0 ){
		float_ans = sqrt(x);
		cout << "The square root of float x is: "<< float_ans << "(float)" << endl;  
	} else{
		cout << "x cannot be negative!"; }	
		
	system("pause");
	return 0;
} 
