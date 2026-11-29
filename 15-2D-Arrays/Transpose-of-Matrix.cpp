#include<iostream>
using namespace std;

int main(){
    int arr[3][3] ={
        {12, 5, 8},
        {21, 4, 16},
        {9, 30, 11}
    };

    for(int row = 0; row < 3; row++){
        for(int col = 0; col < 3; col++){
            cout<<arr[col][row]<<" ";
        }
        cout<<endl;
    }

    return 0;
}
