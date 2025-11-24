#include<stdlib.h>
#include<iostream>
#include<fstream>
#include<string>
#include<cstdlib>
#include<sstream>
#include<iomanip>
#include<cmath>
using namespace std;

int stoi(string &str){
    int result;
    istringstream(str)>>result;
    return result;
}

float round1(float value){
    return round(value*10)/10;
}

int main(){

    int srow=0,scol=0, prow=0,pcol=2;;

    fstream sales;
    sales.open("sales.txt",ios::in|ios::out);
    if(!sales.is_open()){
        cout<<"sales.txt is not open.";
    }

    string sline;

    if(getline(sales,sline)){
        stringstream ss(sline);
        string word;    
        if(getline(ss,word,';')){
            srow=stoi(word);
        }
        if(getline(ss,word,';')){
            scol=stoi(word);
        }
    }

    float weight[scol];
    if(getline(sales,sline)){
        stringstream ss(sline);
        string word;    
        for(int i=0;i<scol;i++){
            if(getline(ss,word,';')){      
                weight[i]=strtof(word.c_str(),NULL);
            }
        }
    }

    string product[srow][scol+1];

    for(int r=0;r<srow&&getline(sales,sline);r++){
        stringstream ss(sline);
        string word;    
        for(int c=0;c<(scol+1)&&getline(ss,word,';');c++){
            product[r][c]=word;
        }
    }

    sales.close();


    float quantity[srow][scol];
    for(int r=0;r<srow;r++){
        
        for(int c=1;c<(scol+1);c++){
                quantity[r][c-1]=atoi(product[r][c].c_str());    
        }    
    }

    float avg[srow][2]={0};
    for(int r=0;r<srow;r++){

        for(int c=1;c<(scol+1);c++){
                quantity[r][c-1]=atof(product[r][c].c_str());    
        }

        for(int c=0;c<scol;c++){
            avg[r][1]=avg[r][1]+weight[c]*quantity[r][c];
        }

        avg[r][0]=r;
    }


    fstream price;
    price.open("price.txt",ios::in|ios::out);
    if(!price.is_open()){
        cout<<"price.txt is not open.";
    }

    string pline;

    if(getline(price,pline)){
        stringstream ss(pline);
        string word;    
        if(getline(ss,word,';')){
            prow=stoi(word);
        }
    }

    string p_prices[prow][pcol+1];

    for(int r=0;r<prow&&getline(price,pline);r++){
        stringstream ss(pline);
        string word;    
        for(int c=0;c<(pcol+1)&&getline(ss,word,';');c++){
            p_prices[r][c]=word;
        }
    }

    price.close();
    

    int prices[prow];
    for(int r=0;r<prow;r++){
            prices[r]=stoi(p_prices[r][1]);
    }


    bool exit=false;
    while(exit==false){
        cout<<"1. Show the sales of a product from the lowest to the highest and the associated avg."<<endl;
        cout<<"2. Show the avg. for each product from the lowest to the highest."<<endl;
        cout<<"3. Show th average sales, total revenue and the sales level for each section."<<endl;
        cout<<"4. Exit and output a final report"<<endl;
        cout<<"Choose an option (1-4): ";
        string prdname;
        float sum=0;
        bool exists=false; 

        char c;
        cin>>c;
        switch(c){
            case '1':
                
                cout<<"please type a product name: ";
                cin>>prdname;

                for(int r=0;r<srow;r++){
                    if(prdname==product[r][0]){
                        exists=true;

                        for(int i=0;i<(scol-1);i++){
                            for(int c=0;c<(scol-1);c++){
                                if(quantity[r][c]>quantity[r][c+1]){
                                    swap(quantity[r][c],quantity[r][c+1]);
                                }
                            }
                        }

                        for(int c=0;c<scol;c++){
                            cout<<quantity[r][c]<<";";
                        }
                        cout<<endl;
                        cout<<"avg: "<<fixed<<setprecision(1)<<avg[r][1]<<endl;
                    }
            
                }

                if(exists==false){
                    cout<<"not such product"<<endl;
                }

                break;

            case '2':
                for(int i=0;i<(srow-1);i++){
                    for(int r=0;r<(srow-1);r++){
                        if(avg[r][1]>avg[r+1][1]){
                            swap(avg[r][1],avg[r+1][1]);
                            swap(avg[r][0],avg[r+1][0]);
                        }
                    }
                }


                for(int r=0;r<srow;r++){
                    cout<<"avg of "<<product[(int)avg[r][0]][0]<<": "<<avg[r][1];

                    if(avg[r][1]>=70){
                        cout<<"(achieve)"<<endl;
                    }else{
                        cout<<"(not achieve)"<<endl;
                    }
                }


                break;

//
            case '3':
                for(int c=0;c<scol;c++){
                    float sum=0;
                    int revenue=0;
                    int scount=0, acount=0, bcount=0, ccount=0, fcount=0;

                    for(int r=0;r<srow;r++){
                        
                        sum=sum+quantity[r][c];
                        revenue=revenue+quantity[r][c]*prices[r];

                        if(quantity[r][c]>=90){
                            scount=scount+1;
                        }else if((quantity[r][c]>=80)&&(quantity[r][c]<90)){
                            acount=acount+1;
                        }else if((quantity[r][c]>=70)&&(quantity[r][c]<80)){
                            bcount=bcount+1;
                        }else if((quantity[r][c]>=60)&&(quantity[r][c]<70)){
                            ccount=ccount+1;
                        }else{
                            fcount=fcount+1;
                        }
                    }

                    cout<<"avg of the "<<c+1;

                    if((c+1)%10==1){
                        cout<<"st section: ";
                    }else if((c+1)%10==2){
                        cout<<"nd section: ";
                    }else{
                        cout<<"th section: ";
                    }
                    cout<<fixed<<setprecision(1)<<round1(sum/srow)<<endl;

                    cout<<"0~59: "<<fcount<<endl;
                    cout<<"60~69: "<<ccount<<endl;
                    cout<<"70~79: "<<bcount<<endl;
                    cout<<"80~89: "<<acount<<endl;
                    cout<<"90~100: "<<scount<<endl;
                    cout<<"total revenue: "<<revenue<<endl;


                }

                break;

            case '4':
                fstream final;
                final.open("FinalSales.txt",ios::in|ios::out|ios::trunc);
                if(!final.is_open()){
                    cout<<"FinalSales.txt is not open.";
                }

                for(int i=0;i<(srow-1);i++){
                    for(int r=0;r<(srow-1);r++){
                        if(avg[r][1]>avg[r+1][1]){
                            swap(avg[r][1],avg[r+1][1]);
                            swap(avg[r][0],avg[r+1][0]);
                        }
                    }
                }

                for(int r=0;r<srow;r++){
                    cout<<"avg of "<<product[(int)avg[r][0]][0]<<": "<<avg[r][1];
                    final<<"avg of "<<product[(int)avg[r][0]][0]<<": "<<avg[r][1];

                    if(avg[r][1]>=70){
                        cout<<"(achieve)"<<endl;
                        final<<"(achieve)"<<endl;
                    }else{
                        cout<<"(not achieve)"<<endl;
                        final<<"(not achieve)"<<endl;
                    }
                }

                final.close();

                cout<<"The above avg. sales are shown in the FinalSales.txt file. The program is terminated.";
                exit=true;
                break;
        }

    }
}