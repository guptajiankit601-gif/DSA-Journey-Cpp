#include<iostream>
using namespace std;

int main(){
    // Create 2d Array
    int arr[3][4];
    // int arr[3][4] = {1 ,2 ,3 ,4 ,5 ,6 ,7 ,8 ,9 ,10 ,11 ,12};
    // int arr[3][4] = {{1,11,111,1111}, {2,22,222,2222}, {3,33,333,3333}};

    // Taking input ->row wise input
    cout<< "Enter the elements: ";
    for(int row = 0; row<3; row++){
        for(int col = 0; col<4; col++){
            cin>>arr[row][col];
        }
    }
    
    // Taking input ->column wise input
    // for(int row = 0; row<4; row++){
    //     for(int col = 0; col<3; col++){
    //         cin>>arr[col][row];
    //     }
    // }
    // Printing 2d Array
    cout<< "Printing the array: "<<endl;
    for(int row = 0; row<3; row++){
        for(int col = 0; col<4; col++){
            cout<<arr[row][col]<<" ";
        }
        cout<<endl;
    }
}
