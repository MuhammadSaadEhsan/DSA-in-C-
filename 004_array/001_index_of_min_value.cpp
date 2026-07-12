#include <iostream>
using namespace std;

int main(){
    int data[5] = {10,3,21,99,39};
    int smallest = INT_MAX;
    int smallestIndex = -1;
    for(int i=0; i<sizeof(data)/sizeof(int); i++){
        if(data[i]<smallest){
            smallest = data[i];
            smallestIndex = i;
        }
    }
    cout<<"smallest value is "<<smallest;
    cout<<"smallest index is "<<smallestIndex;
}