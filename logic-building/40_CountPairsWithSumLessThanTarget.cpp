#include <iostream>
using namespace std;

int countPairs(int arr[], int n, int target) {

    int count = 0;

    for(int i = 0; i < n; i++) {

        for(int j = i + 1; j < n; j++) {

            if(arr[i] + arr[j] < target) {
                count++;
            }
        }
    }

    return count;
}
int main() {

    int arr[] = {1, 2, 3, 4};
    int n = 4;
    int target = 6;

    cout << countPairs(arr, n, target);

    return 0;
}
