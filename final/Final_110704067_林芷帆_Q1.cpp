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

    
    string prdname;
    cout<<"please type a product name: ";
    cin>>prdname;
    float sum=0;
    float quantity[row][col];
    bool exists=false;

    

    for(int r=0;r<row;r++){
        if(prdname==product[r][0]){
            exists=true;
            for(int c=1;c<(col+1);c++){
                    quantity[r][c-1]=atof(product[r][c].c_str());    
            }

            for(int c=0;c<col;c++){
                sum=sum+weight[c]*quantity[r][c];
            }

            for(int i=0;i<(col-1);i++){
                for(int c=0;c<(col-1);c++){
                    if(quantity[r][c]>quantity[r][c+1]){
                        swap(quantity[r][c],quantity[r][c+1]);
                    }
                }
            }

            for(int c=0;c<col;c++){
                cout<<quantity[r][c]<<";";
            }
            cout<<endl;

            cout<<"avg: "<<fixed<<setprecision(1)<<sum<<endl;
        }
    }

    if(exists==false){
        cout<<"not such product"<<endl;
    }
    

}
