#include <iostream>
using namespace std;
int linearSearch(int arr[], int size, int target) {
    for (int i = 0; i < size; i++){
        if (arr[i] == target){
            
            cout << "Element found at index: " << i << endl;
            return i;
        }
    }
    cout << "Element not found" << endl;
    return -1;
}
int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 3;
    linearSearch(arr, size, target);
    return 0;
}