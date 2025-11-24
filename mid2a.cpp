#include <iostream>
#include <stdlib.h>
using namespace std;

int main() {
    for(int i=1;i<=7;i++){
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        for(int k=1;k<=(7-i);k++){
            cout<<"*";
        }
        cout<<endl;
    }
    
    return 0;
}
