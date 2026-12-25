#include<iostream>
using namespace std;

void mergeArrays(int arr1[], int n, int arr2[], int m) {

    int i = 0;
    int j = 0;

    while(i < n && j < m) {
        if(arr1[i] < arr2[j]) {
            cout << arr1[i] << " ";
            i++;
        }
        else {
            cout << arr2[j] << " ";
            j++;
        }
    }

    while(i < n) {
        cout << arr1[i] << " ";
        i++;
    }

    while(j < m) {
        cout << arr2[j] << " ";
        j++;
    }
}

int main() {

    int arr1[] = {1, 3, 5, 7};
    int arr2[] = {2, 4, 6, 8};

    int n = 4;
    int m = 4;

    mergeArrays(arr1, n, arr2, m);

    return 0;
}
