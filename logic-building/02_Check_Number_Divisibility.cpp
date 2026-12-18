#include<iostream>
using namespace std;

int main(){
    int num;
    cout<<"Enter the number: ";
    cin>>num;

    if(num%3 == 0 && num%5 == 0){
        cout<<"Divisible by both"<<endl;
    }else{
        cout<<"Not divisible by both"<<endl;
    }
    return 0;
}
