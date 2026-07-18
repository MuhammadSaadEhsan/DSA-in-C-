#include <iostream>
using namespace std;

int reverseInteger(int n){
    int ans = 0;
    while(n>0){
        int remainder = n%10;
        n/=10;
        ans = ((ans*10) + remainder);
    }
    return ans;
}

int main(){
    int n =56789;
    int reverse_of_n = reverseInteger(n);
    cout<<reverse_of_n;
    return 0;
}