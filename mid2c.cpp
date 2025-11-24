#include<iostream>
#include<stdlib.h>
using namespace std;

int main(){
    char c;
    bool legal=false;

    while(legal==false){
        cout<<"type a character: ";
        cin>>c;

        switch(c){
            case 's':
            case 'S': 
                cout<<"spring";
                legal=true;
                break;
                
            case 'm':
            case 'M':
                cout<<"summer";
                legal=true;
                break;
            
            case 'f':
            case 'F':
                cout<<"fall";
                legal=true;
                break;
            
            case 'w':
            case 'W':
                cout<<"winter";
                legal=true;
                break;
            
            default:
                cout<<"the enter character is illegal";
            }
            if(legal==true){
                break;
            }
        
    }
    return 0;
}