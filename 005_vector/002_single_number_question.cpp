#include <iostream>
#include <vector>
using namespace std;

int findSingleNum(vector<int> vec){
    int ans = 0;
    for (int i =0; i<vec.size(); i++){
        ans = ans ^ vec[i];
    }
    return ans;
}

int main(){
    vector<int> vec = {1,2,4,1,2,7,8,9,7,8,9};
    int singleNum = findSingleNum(vec);
    cout<<singleNum;
    return 0;
}

