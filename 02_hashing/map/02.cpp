// insert at map
#include<iostream>
using namespace std;
#include<map>

int main(){
    map <int ,string> m1 = {{2,"rahul"},{3,"mahato"}};
    m1.insert({1,"MY name"});

    for (auto &[key,value]: m1){
        cout <<key << value<<" ";
    }
}