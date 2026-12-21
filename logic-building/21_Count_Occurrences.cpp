#include<iostream>
using namespace std;

int countOccurrences(int arr[], int n, int target) {

    int count = 0;
    for(int i = 0; i < n; i++) {
        if(arr[i] == target) {
            count++;
        }
    }
    return count;
}
int main() {

    int arr[] = {10, 20, 30, 20, 40, 20};
    int n = 6;
    int target = 20;

    int result = countOccurrences(arr, n, target);

    cout << "Occurrences = " << result;

    return 0;
}
