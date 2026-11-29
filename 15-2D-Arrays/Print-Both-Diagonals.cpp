#include<iostream>
using namespace std;

int main(){
    int arr[3][3] = {
        {12, 5, 8},
        {21, 4, 16},
        {9, 30, 11}
    };

    cout << "Primary Diagonal: ";

    for(int row = 0; row < 3; row++){
        cout << arr[row][row] << " ";
    }

    cout<<endl;

    cout<<"Secondary Diagonal: ";

    for(int row = 0; row < 3; row++){
        cout<<arr[row][2-row]<<" ";
    }

    cout<<endl;

    return 0;
}
