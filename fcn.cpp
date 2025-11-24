#include <stdlib.h>
#include <iostream>
using namespace std;
int count = 0;
void f1(int );
int f2(int);
float f3();
int main() {
    // code block
    count=0;
    for(int i=0;i<=f2(2);i++){
        cout<<"i="<<i<<":hello"<<endl;
    }
    return 0;
}
void f1(int x){
    cout << "In f1:";
    if(x == 0){
        cout << "Nothing in f1." << endl; 
    }else{
        cout << "Global count+x:"; 
        count = count + x;
    }
    cout << "End of f1." << endl; 
}
int f2(int x){
    cout << "In f2:" ;
    int count_f2;
    count_f2 = count;
    cout << "Local count+x:"; 
    count_f2 = count_f2 + x; 
    return count_f2;
    cout << "End of f2." << endl; 
}
float f3(){
    cout << "In f3:" ;
    if (count%2 == 0 && count > 0){
        cout << "Local count+1 type_1:" << f2(1) << endl; 
        return f2(1);
    }else if (count%2 > 0){
        cout << "Local count+1 type_2:" ; 
        return count+1;
    }else{
        cout << "Nothing in f3." << endl; 
    }
    cout << "End of f3." << endl; 
    return false;
}