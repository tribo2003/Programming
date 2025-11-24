#include<iostream>
#include<stdlib.h>
using namespace std;

int main(){
    int n;
    cout<<"please type an integer: ";
    cin>>n;
    float *A;
    A=new float[n];

    cout<<"please type "<<n<<" values sequentially: "<<endl;
    for(int i=0;i<n;i++){
        cin>>A[i];
    }

    cout<<"the sorted list is: "<<endl;
    for(int i=0;i<(n-1);i++){
        for(int j=0;j<(n-1);j++){
            if(A[j+1]>A[j]){
                float tmp;
                tmp=A[j];
                A[j]=A[j+1];
                A[j+1]=tmp;
            }
        }
    }
    
    for(int i=0;i<n;i++){
        cout<<A[i]<<"; ";
    }

    delete[] A;
    return 0;
}

