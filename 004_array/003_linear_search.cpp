#include <iostream>
using namespace std;

int linearSearch(int arr[],int size,int target){
    for (int i=0; i<size; i++){
        if(arr[i]==target){
            return i;
        }
    }
    return -1;
}

int main(){
    int myArray[] = {4,7,14,90,43,12,5};
    int arraySize = sizeof(myArray)/sizeof(int);
    int result = linearSearch(myArray,arraySize,43);
    if(result==-1){
        cout<<"your target is missing in this array"<<endl;
    }
    else{
        cout<<"Congratulations your target has been found at index "<<result<<endl;
    }
    return 0;
}