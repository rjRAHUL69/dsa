//sum of an array
#include<iostream>
#include<vector>

using namespace std;

class Solution{
    public:
        int sum=0;
        int SumOfArr(vector<int> &arr){
            for (auto i : arr){
                sum += i;
            }
        return sum;
        }
};
int main(){
    vector<int> arr={4,5,2,1,6,2,6,7};
    Solution obj;
    cout<< obj.SumOfArr(arr)<<endl;

}