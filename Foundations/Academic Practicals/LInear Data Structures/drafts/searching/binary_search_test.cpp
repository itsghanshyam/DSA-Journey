#include <iostream>
using namespace std;

int binarySearch(int arr[],int n, int target){
    int low,high,mid;

    low = 0;
    high = n-1;
    
    while(low <= high){
        mid = low + (high-low)/2;
        if (arr[mid] == target){
            return mid;
        }
        else if(arr[mid] > target){
            high = mid-1;
        }
        else{
            low = mid+1;
        }
}
        return -1;

}



int main(){
    


    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    int index = binarySearch(arr, 10, 2);
    if (index == -1){
        cout << "element not found" << endl;

    }
    else{
        cout << "ELement Found at index: " << index << endl;  
    }

    return 0;



}