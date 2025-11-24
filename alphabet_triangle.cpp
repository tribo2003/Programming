#include<iostream>
#include<stdlib.h>

using namespace std;

int main(){

    int n;
    cout<<"Type n for the height of an isosceles triangle: ";
    cin>>n;

    for(int i=1;i<=n;i++){
        for(int j=i; j<n;j++){
            cout<<" ";
        }
        for(int k=1; k<=i;k++){
            int m=64+k;
            cout<<(char)m<<' ';
        }
        cout<<endl;
    } 
    


    system("pause");
    return 0;
}