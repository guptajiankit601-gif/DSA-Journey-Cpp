#include<iostream>
using namespace std;

bool check(int arr[],int n,int target){
    for(int i = 0; i<n; i++){
        if(arr[i] == target){
            return true;
        }
    }
    return false;
}
int main(){
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;
    int target = 30;

    bool found = check(arr,n,target);
    
    if(found) {
        cout << "Element Found";
    }
    else {
        cout << "Element Not Found";
    }
    
    return 0;
}
