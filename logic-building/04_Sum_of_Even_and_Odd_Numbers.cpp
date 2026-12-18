#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    int evenSum = 0;
    int oddSum = 0;

    for(int i = 1; i<=n; i++){
        if(i&1){
            oddSum += i;
        }else{
            evenSum += i;
        }
    }
    cout<<"Even Sum: "<<evenSum<<endl;
    cout<<"Odd Sum: "<<oddSum<<endl;

    return 0;
}
