#include<iostream>
using namespace std;

int main(){
    int a,b,c;
    cout<<"Enter three numbers: ";
    cin>>a>>b>>c;

    if(a == b and b == c){
        cout<<"All are equals"<<endl;
    }
    else if(a == b or b == c or a == c){
        cout<<"Two numbers are equals"<<endl;
    }
    int greatest = a;

    if(b > greatest){
        greatest = b;
    }
    if(c > greatest){
        greatest = c;
    }

    cout << "Greatest number: " << greatest << endl;
    
    return 0;
}
