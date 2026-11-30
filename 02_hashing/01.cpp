#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> arr={2,5,2,8,5,2};
    vector<int> freq(13,0);
    int n;

    for (int i=0;i<arr.size();i++){
        freq[arr[i]]++;

    }

    cin >> n;
    if (0<=n<=13){
        cout<< freq[n]<<"\n";

    }
    else{
        cout << "error"<<"\n";
    }
}