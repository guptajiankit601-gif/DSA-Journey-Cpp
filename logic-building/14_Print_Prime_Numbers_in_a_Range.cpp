#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    for(int num = 2; num <= n; num++){

        int i;

        for(i = 2; i * i <= num; i++){
            if(num % i == 0){
                break;
            }
        }

        if(i * i > num){
            cout<<num<<" ";
        }
    }

    return 0;
}
