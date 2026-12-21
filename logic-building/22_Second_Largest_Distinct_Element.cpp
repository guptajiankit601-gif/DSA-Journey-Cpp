#include<iostream>
using namespace std;

int secondLargest(int arr[], int n){
    int largest = arr[0];
    int secondLargest = INT16_MIN;

    for(int i = 1; i<n; i++){
        if(arr[i] > largest){
            secondLargest = largest;
            largest = arr[i];
        }
        else if(arr[i] < largest && arr[i] > secondLargest){
            secondLargest = arr[i];
        }
    }
    return secondLargest;
}
int main(){
    int arr[] = {10, 10, 20, 20, 30};
    int n = 5;

    cout<<"Second Largest is: "<<secondLargest(arr,5);
    
    return 0;
}
