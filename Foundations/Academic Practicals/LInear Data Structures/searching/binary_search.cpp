#include <iostream>
using namespace std;

int binarySearch(int n,int books[], int target){
    int low = 0;
    int high = n-1;
        while (low<= high){
            int mid = low + (high - low)/2;
            if (target == books[mid]){

                return mid;
            }
            else if (target > books[mid]){
                low = mid+1;
            }
            
            else{
                high = mid - 1;
            }
        }
    return -1;
    }

int main(){

    int arr[20] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
    int target = 15;
    int result = binarySearch(20,arr,target);
     if(result == -1){
        cout << "element not found" << endl;
     }
     else{
        cout << "ELement found at index " << result << endl;
     }
    

    return 0;
}
