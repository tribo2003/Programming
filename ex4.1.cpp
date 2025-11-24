#include<iostream>
#include<stdlib.h>
using namespace std;

int main(){

    int grade[5], fail;
    float sum=0;
    fail=0;

    for(int i=0;i<=4;i++){
        cout<<"please type the "<<i+1<<"-th grade: ";
        cin>>grade[i];
        //calculate avg
        sum=sum+grade[i];
        //calculate fail
        if(grade[i]<60){
                fail=fail+1;
        }
    }
    float avg;
    avg=sum/5;

    cout<<"original: ";
    for(int k=0;k<=4;k++){
            cout<<grade[k]<<", ";
    }

    //sorting(m->M)
    for(int j=0;j<4;j++){
        for(int i=0;i<4;i++){    //若i<=4:在i=4時,執行下面if條件式的grade[i+1]項就會出錯(因為陣列長度只有5)
            if(grade[i]>grade[i+1]){
                int tmp;
                tmp=grade[i];
                cout<<"r"<<tmp<<": "<<endl;
                grade[i]=grade[i+1];
                cout<<"r"<<grade[i]<<": "<<endl;
                grade[i+1]=tmp;
                cout<<"r"<<grade[i+1]<<": "<<endl;
            }
        }
        cout<<"r"<<j+1<<": ";
        for(int k=0;k<=4;k++){
            cout<<grade[k]<<", ";
        }
        cout<<endl;

    }
    

    cout<<"the avg grade is: "<<avg<<endl;

    cout<<"the number of failing grades: "<<fail<<endl;
    
    cout<<"the highest grade is: "<<grade[4]<<endl;
    
    cout<<"the lowest grade is: "<<grade[0]<<endl;


    return 0;
}