// checking whether an element exxist in an array or not
#include<iostream>
#include<vector>
using namespace std;
//using linear search
int main(){
    vector<int > arr={2,6,1,3,5,6};

    int n;
    cin >> n;

    for (int i=0;i<arr.size();i++){
        if(arr[i]==n){
            cout<< n <<" value is present in the given array"<<"\n";
            return 0;
        }
       
    }
    cout<< "cant find the value"<<"\n";

}