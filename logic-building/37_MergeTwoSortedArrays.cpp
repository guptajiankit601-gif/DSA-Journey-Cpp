#include <iostream>
using namespace std;

void mergeArrays(int arr1[], int n, int arr2[], int m) {

    int ans[n + m];

    int i = 0;
    int j = 0;
    int k = 0;

    // Compare both arrays
    while(i < n && j < m) {

        if(arr1[i] < arr2[j]) {
            ans[k] = arr1[i];
            i++;
        }
        else {
            ans[k] = arr2[j];
            j++;
        }

        k++;
    }

    // Remaining elements of first array
    while(i < n) {
        ans[k] = arr1[i];
        i++;
        k++;
    }

    // Remaining elements of second array
    while(j < m) {
        ans[k] = arr2[j];
        j++;
        k++;
    }

    // Print merged array
    for(int x = 0; x < n + m; x++) {
        cout << ans[x] << " ";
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
