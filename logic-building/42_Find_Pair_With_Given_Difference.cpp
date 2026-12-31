#include<iostream>
using namespace std;

bool findPair(int arr[], int n, int difference) {

    for(int i = 0; i < n; i++) {

        for(int j = i + 1; j < n; j++) {

            if(abs(arr[i] - arr[j]) == difference) {
                return true;
            }
        }
    }

    return false;
}

int main() {

    int arr[] = {5, 20, 3, 2, 50, 80};
    int n = 6;
    int difference = 78;

    if(findPair(arr, n, difference)) {
        cout << "Pair Found";
    }
    else {
        cout << "Pair Not Found";
    }

    return 0;
}



























