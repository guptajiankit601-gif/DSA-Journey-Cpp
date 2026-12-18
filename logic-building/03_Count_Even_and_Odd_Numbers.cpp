#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    int evenCount = 0;
    int oddCount = 0;

    for(int i = 1; i<=n; i++){
        if(i%2 == 0){
            evenCount++;
        }else{
            oddCount++;
        }
    }
    cout<<"Even Count: "<<evenCount<<endl;
    cout<<"Odd Count: "<<oddCount<<endl;

    return 0;
}
