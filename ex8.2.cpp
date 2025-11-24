#include<iostream>
#include<stdlib.h>
#include<ctime>
#include<cstdlib>
using namespace std;

int main(){
    
    srand(time(NULL));
    int n,m;
    cout<<"please type an integer n: ";
    cin>>n;
    cout<<"please type an integer m: ";
    cin>>m;

    int **A;
    A=new  int *[n];
    for(int i=0;i<n;i++){
        A[i]=new int[m];
    }

    cout<<"a 2dim matrix is (random): "<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            A[i][j]=rand()%41+60;
            cout<<A[i][j]<<", ";
        }
        cout<<endl;
    }

    cout<<"after rotating the matrix 90 degrees clockwise: "<<endl;
    for(int i=0;i<m;i++){
        for(int j=n-1;j>=0;j--){
            cout<<A[j][i]<<", ";
        }
        cout<<endl;
    }

    cout<<"after rotating the matrix 90 degrees counterclockwise: "<<endl;
    for(int i=m-1;i>=0;i--){
        for(int j=0;j<n;j++){
            cout<<A[j][i]<<", ";
        }
        cout<<endl;
    }

    for(int i=0;i<m;i++){
        delete[] A[i];
    }

    delete[] A;

    return 0;

}