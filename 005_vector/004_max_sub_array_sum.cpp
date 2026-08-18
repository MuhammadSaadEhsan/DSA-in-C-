//kadanes algorithm
#include <iostream>
#include <vector>

using namespace std;

int maxSubArray(vector<int> nums){
    int maxSum = -99;
    int currentMax = 0;
    for(int val:nums){
        if((currentMax + val)>val){
            currentMax += val;
        }
        else{
            currentMax=val;
        }
        if(currentMax>maxSum){
            maxSum = currentMax;
        }
    }
    return maxSum;
}

int main(){
    vector<int> vec = {-2,-1};
    int maxSum = maxSubArray(vec);
    cout<<"The Max sub array sum of give array (vector) is : "<<maxSum<<endl;
    return 0;
}