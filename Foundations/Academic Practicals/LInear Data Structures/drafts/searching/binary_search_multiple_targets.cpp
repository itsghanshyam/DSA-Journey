#include <iostream>
using namespace std;

int binarySearch(int n,int books[], int target[],int t){
    int low = 0;
    int high = n-1;
    
    for(int j=0;j<t;j++){
        int low = 0;
        int high = n-1;
        while (low<= high){
            int mid = low + (high - low)/2;
            if (target[j] < books[mid]){
                high = mid;
            }
            else if (target[j] > books[mid]){
                low = mid;
            }
            
            else{
                cout << mid << endl;
                break;
            }
        }
    }
    return 0;
}

int main(){

    int arr[20] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
    int target[] = {4,9,2,11,14,18,1,6,11,10};
    cout << binarySearch(20,arr,target,10) << endl;


    
    // for (int i=0;i<20;i++){
    //     cout << arr[i] << endl;
    // }
    return 0;
}
