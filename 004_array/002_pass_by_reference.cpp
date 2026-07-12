#include <iostream>
using namespace std;

void squareOfArray(int arr[],int size){
    for(int i=0; i<size; i++){
        arr[i] = arr[i]*2;
    }
}

int main(){
    int myArray[] = {1,2,3,4,5,6};
    int size = sizeof(myArray)/sizeof(int); 
    squareOfArray(myArray,size);
    int i=0;
    while(i<size){
        cout<<myArray[i]<<endl;
        i++;
    }
    return 0;
}