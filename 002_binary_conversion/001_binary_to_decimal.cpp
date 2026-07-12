#include <iostream>
using namespace std;

int convertToBinary(int binary){
    int power = 1;
    int answer = 0;
    while(binary>0){
        int remainder = binary%10;
        binary/=10;
        answer+=(remainder*power);
        power*=2;
    }
    return answer;
}

int main(){
    int binary = 111;
    int decimal = convertToBinary(binary);
    cout<<decimal<<endl;
}