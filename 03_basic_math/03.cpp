//reverse a number

#include<iostream>
using namespace std;

int main(){
    int num, rev=0;

    cin >> num;

    while(num > 0){
        int val= num % 10;
        rev = (rev * 10) + val;
        num = num / 10;
    }
    cout << rev << "\n";
}