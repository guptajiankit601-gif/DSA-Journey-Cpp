#include<iostream>
using namespace std;

int main(){
    int a,b;
    cout<<"Enter two number: ";
    cin>>a>>b;

    int gcd = 0;
    int smaller = min(a,b);
    for(int i = 1; i<=smaller; i++){
        if(a%i == 0 && b%i == 0){
            gcd = i;
        }
    }
    cout<<"GCD is: "<<gcd<<endl;

    return 0;
}
