#include<iostream>
using namespace std;

int main(){
    int arr[3][3] = {
        {1, 2, 3},
        {2, 4, 5},
        {3, 5, 6}
    };

    bool isSymmetric = true;

    for(int row = 0; row < 3; row++){
        for(int col = 0; col < 3; col++){

            if(arr[row][col] != arr[col][row]){
                isSymmetric = false;
                break;
            }

        }

        if(isSymmetric == false){
            break;
        }
    }

    if(isSymmetric){
        cout<<"Matrix is Symmetric";
    }
    else{
        cout<<"Matrix is Not Symmetric";
    }

    return 0;
}
