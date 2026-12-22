#include <iostream>
using namespace std;

int removeDuplicates(int arr[], int n) {

    if(n == 0) {
        return 0;
    }

    int j = 0;

    for(int i = 1; i < n; i++) {

        if(arr[i] != arr[j]) {

            j++;

            arr[j] = arr[i];
        }
    }

    return j + 1;
}

int main() {

    int arr[] = {1, 1, 2, 2, 3, 3, 4};
    int n = 7;

    int k = removeDuplicates(arr, n);

    cout << "Unique elements: ";

    for(int i = 0; i < k; i++) {
        cout << arr[i] << " ";
    }

    cout << "\nNew length: " << k;

    return 0;
}
