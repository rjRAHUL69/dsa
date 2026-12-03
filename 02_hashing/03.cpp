// finding the most frequent element
#include<iostream>
#include<vector>
#include<map>
using namespace std;

int main(){
    vector <int> arr={2,6,1,3,5,6,2};
    map <int , int> mpp;

    for(int i=0; i<arr.size();i++){
        
        mpp[arr[i]]++;
    }

    for (auto &[key,value]: mpp){

        cout<< key << " "<<value<< " ";
        cout<<"\n";
    }
    


}