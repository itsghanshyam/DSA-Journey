#include <iostream>
#include <utility>
using namespace std;
void bubbleSort(int arr[],int n){
    bool swapped;
    for(int i=0;i<n;i++){
        swapped = false;
        for (int j=0;j<n-i-1;j++){
            if (arr[j] > arr[j+1]){
                swap(arr[j],arr[j+1]);
                swapped = true;
            }
        }
        if (swapped == false){
            break;
        }
    }
}


int main(){

    int arr[30] = {42, 7, 89, 13, 56, 2, 94, 31, 68, 19, 77, 4, 51, 83, 25, 60, 11, 98, 37, 64, 15, 72, 29, 86, 48, 9, 91, 34, 53, 21};
    bubbleSort(arr,30);
    cout << "sorted array: " << endl;
    for (int i =0;i<30;i++){
        cout << arr[i] << ", " ;
        

    }
    cout << "\n" ;
    return 0;
}