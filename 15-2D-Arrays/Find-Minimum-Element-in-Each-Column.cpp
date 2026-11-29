#include<iostream>
using namespace std;

int main(){
    int arr[3][3] = {
        {12, 5, 8},
        {21, 4, 16},
        {9, 30, 11}
    };
    for(int col = 0; col<3; col++){
        int minimum = arr[0][col];
        for(int row = 1; row<3; row++){
            if(arr[row][col] < minimum){
                minimum = arr[row][col];
            }
        }
        cout<<"Column "<<col + 1<<" Minimum = "<<minimum;
        cout<<endl;
    }

    return 0;
}
