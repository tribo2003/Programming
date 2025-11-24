#include<iostream>
#include<stdlib.h>

using namespace std;

int main(){

    int m;
    cout<<"Type m for the the number of isosceles triangles for a tree, where the height of the triangles is from 1 to m: ";
    cin>>m;

for(int l=1; l<=m;l++){

        for(int i=1;i<=l;i++){
            for(int j=i; j<m;j++){
                cout<<" ";
            }
            for(int k=1; k<=(2*i-1);k++){
                cout<<"*";
            }
            cout<<endl;
        } 
}
    


    system("pause");
    return 0;
}