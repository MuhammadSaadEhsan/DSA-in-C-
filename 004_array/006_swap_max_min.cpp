#include <iostream>
using namespace std;

void swapMaxMin(int arr[],int size){
    int max = 0;
    int maxIndex = 0;
    int min = 999;
    int minIndex = 0;
    for (int i=0 ; i<size;i++){
        if(arr[i]>max){
            max = arr[i];
            maxIndex = i;
        }
        if(arr[i]<min){
            min = arr[i];
            minIndex = i;
        }
    }
    int temp = arr[maxIndex];
    arr[maxIndex] = arr[minIndex];
    arr[minIndex] = temp;
}

int main(){
    int arr[] = {2,7,4,1,3};
    int size = 5;
    cout<<"Origional Array - "<<endl;
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";
    swapMaxMin(arr,size);
    cout<<endl;
    cout<<"Swapped Array - "<<endl;
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";
    return 0;
}