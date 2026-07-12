#include <iostream>
using namespace std;

void printUniqueValue(int arr[],int size){
    for(int i=0; i<size;i++){
        int found = 0;
        for(int j=0; j<size;j++){
            if(arr[i]==arr[j]){
                found+=1;
            }
        }
        if(found==1){
            cout<<arr[i]<<endl;
        }
    }
}

int main(){
    int arr[] = {2,6,99,2,4};
    int size = 5;
    printUniqueValue(arr,size);
    return 0;
}