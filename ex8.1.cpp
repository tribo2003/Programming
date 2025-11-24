#include<iostream>
#include<stdlib.h>
#include<ctime>
#include<cstdlib>
using namespace std;

int main(){
    srand(time(NULL));
    int n, m;
    cout<<"please type the number of students n: ";
    cin>>n;
    cout<<"please type the number of exams per students: ";
    cin>>m;
    cout<<"the grades of the students are (random):"<<endl;

    int **A;
    A=new int*[n];
    for(int i=0;i<n;i++){
        A[i]=new int[m];
    }

    for(int i=0;i<n;i++){
        cout<<"student "<<i+1<<": ";
        for(int j=0;j<=(m-1);j++){
            int score=rand()%41+60;
            A[i][j]=score;
            cout<<score<<", ";
        }
        cout<<endl;
    }

    cout<<"the sorted grades of the students are: "<<endl;
    for(int i=0;i<n;i++){
        for(int k=0;k<(m-1);k++){
            for(int j=0;j<(m-1);j++){
                if(A[i][j+1]>A[i][j]){
                    int tmp;
                    tmp=A[i][j];
                    A[i][j]=A[i][j+1];
                    A[i][j+1]=tmp;
                }
            }
        }
    }

    for(int i=0;i<n;i++){
        cout<<"student "<<i+1<<": ";
        for(int j=0;j<m;j++){
            cout<<A[i][j]<<", ";
        }
        cout<<endl;
    }

    for(int i=0;i<n;i++){
        delete[] A[i];
    }
    delete[] A;
    
    return 0;
}