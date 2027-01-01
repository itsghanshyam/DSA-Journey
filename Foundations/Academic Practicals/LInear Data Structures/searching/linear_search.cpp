#include <iostream>
using namespace std;

int linearSearch(int arr[], int target, int n){
    for (int i=0;i<n;i++){
        if(arr[i] == target){
            cout << "The element is found at index: " << i << " and position:  "<< i+1 << endl;
            return 0;
        }

    }
    cout << "Element was not found at any index. "<< endl;
    return -1;
}

int main(){
    int productID[] = {
        42, 17, 89, 3, 56, 91, 24, 68, 12, 75,
        33, 99, 5, 61, 47, 82, 19, 70, 28, 94,
        11, 53, 86, 39, 64, 2, 77, 45, 90, 15,
        58, 31, 84, 9, 73, 21, 66, 37, 95, 50
    };

    linearSearch(productID,11,40);
    return 0;

}