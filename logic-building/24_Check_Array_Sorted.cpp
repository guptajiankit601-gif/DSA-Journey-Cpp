#include<iostream>
using namespace std;

bool isSorted(int arr[], int n) {
    for(int i = 0; i < n-1; i++) {
        if(arr[i] > arr[i+1]) {
            return false;
        }
    }
    return true;
}

int main() {
    int arr[] = {1, 2, 2, 4, 5};
    int n = 5;

    if(isSorted(arr, n)) {
        cout << "Array is Sorted";
    }
    else {
        cout << "Array is Not Sorted";
    }

    return 0;
}
