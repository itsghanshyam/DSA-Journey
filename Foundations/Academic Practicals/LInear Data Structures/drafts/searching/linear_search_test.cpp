#include <iostream>

using namespace std;

int linearSearch(int arr[], int n, int target){
    for(int i=0;i<n;i++){
        if(arr[i]== target){
            cout << "Element found";
            return i;
        }
    }
    return -1;
}

int main(){
    int arr[20] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
    int index = linearSearch(arr,20,2);
    if ( index == -1){
        cout << "ELement not found"<< endl;

    }
    else{
        cout << "Element found at index: " << index << endl;
        
    }
    return 0;

}