// count number of odd digits in a number
#include<iostream>
using namespace std;

int main()
{
    int num,count=0;;
    cin >> num;
     
    if(num <0){
        num= num * (-1);
    }
    while(0 <  num){
        int odd= num%10;
        if (odd % 2 != 0){
            count ++;
        }
        num=num/10;
    }
    cout << count ;
    cout<< "\n";
}