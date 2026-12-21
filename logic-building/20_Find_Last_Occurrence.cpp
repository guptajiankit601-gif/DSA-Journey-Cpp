#include<iostream>
using namespace std;

int findLast(int arr[], int n, int target) {

    int ans = -1;
    for(int i = 0; i < n; i++) {
        if(arr[i] == target) {
            ans = i;
        }
    }
    return ans;
}
int main() {

    int arr[] = {10, 20, 30, 20, 40};
    int n = 5;
    int target = 20;

    int result = findLast(arr, n, target);

    cout << "Last Occurrence = " << result;

    return 0;
}
