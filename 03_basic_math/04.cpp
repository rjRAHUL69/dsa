// palindrome number
#include<iostream>
using namespace std;

int main(){
    int num, rev=0;

    cin >> num;
    int num1=num;

    while(num > 0){
        int val= num % 10;
        rev = (rev * 10) + val;
        num = num / 10;
    }
    if(rev == num1){
            cout << "palindrome number" << "\n";

    }
    else {
        cout << " not palindrome number !"<<"\n";
    }


}