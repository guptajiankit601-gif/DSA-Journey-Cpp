#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;

    int sum = 0;

    // First traversal: Calculate sum
    for(int i = 0; i < n; i++) {
        sum += arr[i];
    }

    double average = (double)sum / n;

    int count = 0;

    // Second traversal: Count greater elements
    for(int i = 0; i < n; i++) {
        if(arr[i] > average) {
            count++;
        }
    }

    cout << "Average: " << average << endl;
    cout << "Count: " << count;

    return 0;
}
