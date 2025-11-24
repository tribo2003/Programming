#include<stdlib.h>
#include<iostream>
#include<fstream>
#include<string>
#include<cstdlib>
#include<sstream>
#include<iomanip>
using namespace std;

int stoi(string &str){
    int result;
    istringstream(str)>>result;
    return result;
}

int main(){
    fstream sales;
    sales.open("sales.txt",ios::in|ios::out);

    string line;
    
    int row=0,col=0;

    if(getline(sales,line)){
        stringstream ss(line);
        string word;    
        if(getline(ss,word,';')){
            row=stoi(word);
        }
        if(getline(ss,word,';')){
            col=stoi(word);
        }
    }

    float weight[col];
    if(getline(sales,line)){
        stringstream ss(line);
        string word;    
        for(int i=0;i<col;i++){
            if(getline(ss,word,';')){      
                weight[i]=strtof(word.c_str(),NULL);
            }
        }
    }

    string product[row][col+1];

    for(int r=0;r<row&&getline(sales, line);r++){
        stringstream ss(line);
        string word;    
        for(int c=0;c<(col+1)&&getline(ss,word,';');c++){
            product[r][c]=word;
        }
    }

    sales.close();

    
    float quantity[row][col];
    float avg[row][2];

    for(int r=0;r<row;r++){

        for(int c=1;c<(col+1);c++){
                quantity[r][c-1]=atof(product[r][c].c_str());    
        }

        for(int c=0;c<col;c++){
            avg[r][1]=avg[r][1]+weight[c]*quantity[r][c];
        }

        avg[r][0]=r;
    }

    for(int i=0;i<(row-1);i++){
        for(int r=0;r<(row-1);r++){
            if(avg[r][1]>avg[r+1][1]){
                swap(avg[r][1],avg[r+1][1]);
                swap(avg[r][0],avg[r+1][0]);
            }
        }
    }


    for(int r=0;r<row;r++){
        cout<<"avg of "<<product[(int)avg[r][0]][0]<<": "<<avg[r][1];

        if(avg[r][1]>=70){
            cout<<"(achieve)"<<endl;
        }else{
            cout<<"(not achieve)"<<endl;
        }
    }

}


