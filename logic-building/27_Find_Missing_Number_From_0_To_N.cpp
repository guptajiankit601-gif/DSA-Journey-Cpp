#include<iostream>
using namespace std;

int missingNumber(int arr[], int n) {
    int expectedSum = n * (n + 1) / 2;
    int actualSum = 0;

    for(int i = 0; i < n; i++) {
        actualSum += arr[i];
    }

    return expectedSum - actualSum;
}
int main() {
    int arr[] = {0, 1, 3, 4};
    int n = 4;

    cout << "Missing Number: " << missingNumber(arr, n);

    return 0;
}
