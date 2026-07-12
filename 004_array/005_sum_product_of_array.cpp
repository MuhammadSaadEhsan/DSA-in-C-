#include <iostream>
using namespace std;


int sumOfArray(int arr[],int size){
    int sum = 0;
    while(size>0){
        sum+=arr[size-1];
        size--;
    }
    return sum;
}

int productOfArray(int arr[],int size){
    int product = 1;
    for (int i=0; i<size;i++){
        product*=arr[i];
    }
    return product;
}

int main(){
    int arr[] = {2,2,4,1,3};
    cout<<"Sum of Array is "<<sumOfArray(arr,5)<<endl;
    cout<<"Product of Array is " << productOfArray(arr,5)<<endl;
    return 0;
}