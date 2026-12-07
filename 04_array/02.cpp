// count odd number on an array

#include<iostream>
#include<vector>
using namespace std;

class Solution{

    public:
        int sum=0;
        int  OddSum(vector <int> &arr){
            for (auto i : arr){
                if (i % 2 != 0){
                    sum += i;
                }
            }
            return sum;

        }

};

int main(){
    vector <int > arr={2,5,7,1,3};
    Solution obj;
    cout << obj.OddSum(arr)<< endl;

    return 0;
}