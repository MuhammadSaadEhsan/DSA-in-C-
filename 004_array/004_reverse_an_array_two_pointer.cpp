#include <iostream>
using namespace std;

void reverseAnArray(int arr[],int size){
    int totalIteration = 0;
    if(size%2==0){
        totalIteration = size/2 -1;
    }
    else{
        totalIteration = (size-1)/2;
    }
    for(int i=0; i<=totalIteration; i++){
        int start = arr[i];
        arr[i] = arr[size-1-i];
        arr[size-1-i] = start;
    }
}

int main(){
    int myArray[] = {14,90,43,12,5,1};
    int arraySize = sizeof(myArray)/sizeof(int);
    reverseAnArray(myArray,arraySize);
    int i=0;
    while(i<arraySize){
        cout<<myArray[i]<<endl;
        i++;
    }
    return 0;
}


/*
Yes. This is essentially the two-pointer approach.

You are using:

One pointer from the start (i)
One pointer from the end (size - 1 - i)

and swapping the elements until they meet in the middle.

A slightly cleaner implementation uses two explicit pointers:

int start = 0;
int end = size - 1;

while (start < end) {
    swap(arr[start], arr[end]);
    start++;
    end--;
}

This is the standard two-pointer implementation, but your code follows the same idea and has O(n) time complexity and O(1) extra space.
*/