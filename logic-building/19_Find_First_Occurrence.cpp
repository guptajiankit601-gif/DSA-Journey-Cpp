#include<iostream>
using namespace std;

int findFirst(int arr[], int n, int target) {

    for(int i = 0; i < n; i++) {
        if(arr[i] == target) {
            return i;
        }
    }
    return -1;
}
int main() {

    int arr[] = {10, 20, 30, 20, 40};
    int n = 5;
    int target = 20;

    int result = findFirst(arr, n, target);

    cout << "First Occurrence = " << result;

    return 0;
}
