#include <iostream>
using namespace std;

void insertionSort(int arr[], int n){
    for(int i= 0;i<n;i++){
        int curr = arr[i];
        int prev = i-1;
        while (prev>=0 && curr<arr[prev]){
            arr[prev+1] = arr[prev];
            prev--;
        }
        arr[prev+1] = curr;

    }


}


void display(int arr[],int n){
    for(int i = 0;i<n;i++){
        cout<<arr[i] << ", ";

    }
}
int main(){

    int marks[40] = {
        42, 17, 89, 3, 56, 91, 24, 68, 12, 75,
        33, 99, 5, 61, 47, 82, 19, 70, 28, 94,
        11, 53, 86, 39, 64, 2, 77, 45, 90, 15,
        58, 31, 84, 9, 73, 21, 66, 37, 95, 50
    };
    insertionSort(marks,40);
    display(marks,40);
    return 0;
}