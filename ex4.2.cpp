#include<iostream>
#include<stdlib.h>
#include<cmath>
using namespace std;

int main(){

    int n, m;
    cout<<"please type the number of candidates n: ";
    cin>>n;
    cout<<"please type the number of voters m: ";
    cin>>m;
    
    int candidates[n]={0}, invalid;
    for(int i=1;i<=m;i++){
        int vote;
        cout<<"the voter "<<i<<" votes for the candidate(please type 1-n): ";
        cin>>vote;
        if(vote<=n){
            cout<<"a valid vote!"<<endl;
            candidates[vote-1]=candidates[vote-1]+1;
        }else{
            cout<<"an invalid vote! no candidate "<<vote<<"!"<<endl;
            invalid=invalid+1;
        }
    }
    
    for(int i=0;i<m;i++){
        cout<<candidates[i]<<", ";
    }

    int max=candidates[0], winner=1;
    bool tie=false;
    cout<<"winner: "<<winner<<"# of votes: "<<max<<endl;

    for(int i=1;i<=(n-1);i++){
        if(candidates[i]>max){
            max=candidates[i];  //票數
            winner=(i+1);  //當選人號碼    
        }
        if(candidates[i]==max){
            tie=true; //是否平手
            winner=winner+1;  //當選人數
        }

        cout<<"winner: "<<winner<<"# of votes: "<<max<<endl;
    }

    if(tie==false){
        cout<<"the winner is the number "<<winner<<" with "<<max<<" votes ! ";
    }else{
        cout<<"a tie game! "<<winner<<" winners have a same number of votes: "<<max<<"! ";
    }
    cout<<invalid<<" invalid votes!";

    return 0;
}