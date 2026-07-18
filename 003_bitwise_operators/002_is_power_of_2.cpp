#include <iostream>
using namespace std;

bool isPowerOf2(int n){
    bool ans = true;
    while(n>0){
        int remainder = n%2;
        n/=2;
        if(remainder!= 0){
            ans = false;
        }
    }
    return ans;
}

bool isPowerOf2WithBitWise(int n){//wrong rewrie correct one using and gate
    int left_shifted_n = (n<<1);
    if(left_shifted_n==0){
        return true;
    }
    return false;
}

int main(){
    int n =0;
    bool result1 = isPowerOf2(n);
    bool result = isPowerOf2WithBitWise(n);
    cout<<result<<result1;
    return 0;
}