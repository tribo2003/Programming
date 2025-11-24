#include <stdlib.h>
#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"type a positive integer n: ";
	cin>>n;
	
	cout<<"perfect number between 1...n: ";
	
	for(int i=1;i<=n;i++){
		int sum=0;
		for(int j=1;j<i;j++){
			if(i%j==0){
				sum=sum+j;	
			}
		}
		if(i==sum){
			cout<<i<<"; ";
		}
	}
	
	
	
		
    system("pause"); 
    return 0;
}
