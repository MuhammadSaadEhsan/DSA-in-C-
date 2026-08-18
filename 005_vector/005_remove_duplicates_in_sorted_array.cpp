//https://leetcode.com/problems/remove-duplicates-from-sorted-array
#include <iostream>
#include <vector>

using namespace std;

int removeDuplicates(vector<int>& nums){
    vector<int> updated = {nums[0]};
    int totalUniqueElements = 1;
    for(int i=1; i<nums.size(); i++){
        if(nums[i]!=nums[i-1]){
            totalUniqueElements+=1;
            updated.push_back(nums[i]);
        }
    }
    nums = updated;
    return totalUniqueElements;
}

int main(){
    vector<int> vec = {1,1,2};
    int uniqueNo = removeDuplicates(vec);
    cout<<"The unique number in the given array (vector) is : "<<uniqueNo<<endl;
    for(int val:vec){
        cout<<val<<endl;
    }
    return 0;
}



//one of the best way

// class Solution {
//     public int removeDuplicates(int[] arr) {
//         int i=0;
//         for(int j=1;j<arr.length;j++){
//             if(arr[i]!=arr[j]){
//                 i++;
//                 arr[i]=arr[j];
//             }
//         }
//         return i+1;
        
//     }
// }