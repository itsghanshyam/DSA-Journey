#include <iostream>
#include <utility>
using namespace std;

void bubbleSort(int arr[], int n){
    for(int i = 0; i < n-1 ; i++) {
        bool swapped = false;
        for (int j = 0;j< n-i-1; j++){
            if (arr[j]> arr[j+1]){
                swap(arr[j],arr[j+1]);
                swapped = true;
            }
        }
        if (swapped == false){
            break;
        }
    }


}
void display(int arr[],int n){
    for(int i = 0;i<n;i++){
        cout<< arr[i] << ", ";
    }
}
int main(){

int arr[40] = {
        42, 17, 89, 3, 56, 91, 24, 68, 12, 75,
        33, 99, 5, 61, 47, 82, 19, 70, 28, 94,
        11, 53, 86, 39, 64, 2, 77, 45, 90, 15,
        58, 31, 84, 9, 73, 21, 66, 37, 95, 50
    };

    bubbleSort(arr,40);
    display(arr,40);

    return 0;

}