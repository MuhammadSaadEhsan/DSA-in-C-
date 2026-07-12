#include <iostream>
using namespace std;

void printIntersection(int arr[],int size,int arr2[],int size2){
    cout<<"The intersection elements of arrays are given below"<<endl;
    for (int i =0; i<size; i++){
        for (int j =0; j<size2; j++){
            if(arr[i]==arr2[j]){
                cout<<arr[i]<<"--";
            }
        }
    }
}

int main(){
    int arr1[] = {2,6,99,2,4};
    int size1 = 5;
    int arr2[] = {2,9,4};
    int size2 = 3;
    printIntersection(arr1,size1,arr2,size2);
    return 0;
}