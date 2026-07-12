#include <iostream>
using namespace std;

int convertToDecimal(int decimal){
    int power = 1;
    int ans = 0;
    while(decimal>0){
        int remainder = decimal%2;
        decimal /= 2;
        ans += (remainder*power);
        power*=10;
    }
    return ans;
    
}

int main(){
    int decimal = 6;
    int binary = convertToDecimal(decimal);
    cout<<binary<<endl;
}