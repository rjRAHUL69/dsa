// return the largest digit on a number 
#include<iostream>

using namespace std;

int main(){
    int num,max=0;

    cin >> num;

    while (num > 0){
        int val = num % 10;
        if (val > max){
            max= val;
        }
        num= num / 10;
        
    }

    cout << "the max value is "<< max << "\n";
}