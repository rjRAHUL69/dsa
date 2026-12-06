// count all digit of a number 
//n=1567,output=4

#include<iostream>
using namespace std;

int main(){
    int num;
    int count=0;
    cin >>num;

    if (num<0){
        num=num*(-1);
    }
    
    while(0<num){
            count++;
            num=num/10;
        
    }
    cout<<count<<endl;
}