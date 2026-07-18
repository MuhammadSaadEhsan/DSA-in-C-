#include <iostream>
#include <vector>
using namespace std;

int removeElement(vector<int> &nums, int val)
{
    int totalVal = 0;
    int start = 0;
    int end = nums.size()-1;
    while(start<=end){
        if(nums[start]==val){
            if(nums[end]==val){
                end--;
                totalVal++;
                continue;
            }
            else if(nums[end]!=val){
                nums[start] = nums[end];
                totalVal++;
                start++;
                end--;
                continue;

            }
        }
        else if(nums[end]==val){
            end--;
            totalVal++;
            start++;
        }       
        else{
            start++;
        }
    }
    return nums.size() - totalVal;
}
int main()
{
    vector<int> nums = {3, 2, 2, 3};
    // vector<int> nums = {3};
    int val = 3;
    int k = removeElement(nums,val);
    for (int i=0; i<nums.size(); i++){
        cout<<"index "<<i<<" element "<<nums[i]<<endl;
    }
    cout<<k;
    return 0;
}