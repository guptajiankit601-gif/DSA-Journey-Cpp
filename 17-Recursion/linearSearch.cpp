#include<iostream>
using namespace std;

int linearSearch(int arr[],int size,int k){
    // base case
    if(size == 0)
        return false;
    
    if(arr[0] == k){
        return true;
    }else{
        bool remainingPart = linearSearch(arr+1,size-1,k);
        return remainingPart;
    }
}

int main(){
    int arr[5] = {3,5,1,2,6};
    int size = 5;
    int key = 6;

    bool ans = linearSearch(arr,size,key);

    if(ans){
        cout<<"Key is Present";
    }else{
        cout<<"Key is Absent";
    }

    return 0;
}
