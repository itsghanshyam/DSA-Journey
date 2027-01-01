#include <iostream>

using namespace std;

void insertionSort(int arr[], int n){
    int curr,prev;
    for( int i = 1;i<n; i++){
        curr = arr[i];
        prev = i-1;

        while(arr[prev]>curr && prev>=0){
            arr[prev+1] = arr[prev];
            prev--;
        }
        arr[prev+1] = curr;


    }
    
    
}


int main(){
    int arr[30] = {42, 7, 89, 13, 56, 2, 94, 31, 68, 19, 77, 4, 51, 83, 25, 60, 11, 98, 37, 64, 15, 72, 29, 86, 48, 9, 91, 34, 53, 21};
    insertionSort(arr, 30);
    for (int i = 0 ; i<30; i++){
        cout << arr[i] << ", ";
    }
    return 0;
}