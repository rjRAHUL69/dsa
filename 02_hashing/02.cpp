// counting the frequency of each element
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

  
    for (int j=0;j<freq.size();j++){
        if (freq[j] != 0){
            cout << j<< " ="<<freq[j]<<"\n";
        }
    }
    
}