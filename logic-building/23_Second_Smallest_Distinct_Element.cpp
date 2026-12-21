#include<iostream>
#include<climits>
using namespace std;

int secondSmallest(int arr[], int n){
    int smallest = arr[0];
    int secondSmallest = INT_MAX;

    for(int i = 1; i<n; i++){
        if(arr[i] < smallest){
            secondSmallest = smallest;
            smallest = arr[i];
        }
        else if(arr[i] > smallest && arr[i] < secondSmallest){
            secondSmallest = arr[i];
        }
    }
    return secondSmallest;
}
int main(){
    int arr[] = {10, 10, 20, 20, 30};
    int n = 5;

    cout<<"Second Smallest is: "<<secondSmallest(arr,5);
    
    return 0;
}
