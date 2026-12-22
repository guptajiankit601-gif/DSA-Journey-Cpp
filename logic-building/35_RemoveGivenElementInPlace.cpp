#include<iostream>
using namespace std;

int removeElement(int arr[], int n, int val) {

    int j = 0;

    for(int i = 0; i < n; i++) {

        if(arr[i] != val) {
            arr[j] = arr[i];
            j++;
        }
    }

    return j;
}

int main() {

    int arr[] = {3, 2, 2, 3, 4};
    int n = 5;
    int val = 3;

    int k = removeElement(arr, n, val);

    cout << "New length: " << k << endl;

    for(int i = 0; i < k; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
