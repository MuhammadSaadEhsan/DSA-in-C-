#include <iostream>
#include <vector>

using namespace std;

int main(){
    // vector<int> vec;
    // vector<int> vec = {1,2,3};
    vector<int> vec(3,0);
    // for(int val:vec){
    //     cout<<val<<endl;
    // }
    cout<<"capacity"<<vec.capacity()<<endl;
    vec.push_back(3);
    cout<<"capacity"<<vec.capacity()<<endl;
    vec.push_back(2);
    vec.push_back(2);
    vec.push_back(2);
    cout<<"capacity"<<vec.capacity()<<endl;
    cout<<"size"<<vec.size()<<endl;
    cout<<vec[3]<<endl;
    vec.pop_back();
    cout<<vec.front()<<endl;
    cout<<vec.back()<<endl;
    cout<<vec.size()<<endl;
    cout<<vec.at(1)<<endl;
    return 0;
}

//write reverse vector function and linear search