#include<iostream>
using namespace std;

int main(){
    int arr[3][3] = {
        {12, 5, 8},
        {21, 4, 16},
        {9, 30, 11}
    };
    for(int row = 0; row<3; row++){
        int mini = arr[row][0];
        for(int col = 1; col<3; col++){
            if(arr[row][col] < mini){
                mini = arr[row][col];
            }
        }
        cout<<"Row "<<row + 1<<" Minimum = "<<mini;
        cout<<endl;
    }

    return 0;
}
