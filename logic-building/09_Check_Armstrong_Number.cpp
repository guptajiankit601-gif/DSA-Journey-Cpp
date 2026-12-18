#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    int original = n;
    int temp = n;
    int count = 0;
    int sum = 0;

    // Count digits
    while(temp != 0){
        count++;
        temp /= 10;
    }
    // Special case for 0
    if(n == 0){
        count = 1;
    }
    // Calculate Armstrong sum
    while(n != 0){
        int digit = n % 10;

        int power = 1;
        for(int i = 1; i<=count; i++){
            power *= digit;
        }
        sum += power;
        n /= 10;
    }
    if(sum == original){
        cout<<"Armstrong Number"<<endl;
    }else{
        cout<<"Not an Armstrong Number"<<endl;
    }
    return 0;
}
