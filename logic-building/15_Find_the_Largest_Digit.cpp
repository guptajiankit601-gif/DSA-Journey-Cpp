#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    int maxDigit = 0;

    while(n > 0){
        int digit = n % 10;
        if(digit > maxDigit){
            maxDigit = digit;
        }
        n /= 10;
    }
    cout<<"Largest Digit is: "<<maxDigit<<endl;

    return 0;
}
