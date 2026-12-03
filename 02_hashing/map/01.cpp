#include<iostream>
#include<map>
using namespace std;
int main(){
    map<int ,string> m1;//creating empty map

    map<int ,string> m2 ={{1,"geeks"},//creating with map with value
                            {2,"for"},
                        {3,"geeks"}};

    for(auto &p : m2){
        cout<<p.first<<" "<<
                p.second<<endl;
        
    }
    return 0;
}