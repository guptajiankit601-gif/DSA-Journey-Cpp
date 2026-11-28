#include<iostream>
#include<vector>
using namespace std;

vector<int> wavePrint(vector<vector<int>> arr, int nRows, int mCols)
{
    vector<int> ans;

    for(int col = 0; col < mCols; col++){
        if(col & 1){
            // Odd Index -> Bottom to Top
            for(int row = nRows-1; row >= 0; row--){
                ans.push_back(arr[row][col]);
            }
        }
        else{
            // Even Index -> Top to Bottom
            for(int row = 0; row < nRows; row++){
                ans.push_back(arr[row][col]);
            }
        }
    }
    return ans;
}

int main(){
    int nRows, mCols;
    cin>>nRows>>mCols;

    vector<vector<int>> arr(nRows, vector<int>(mCols));

    for(int row = 0; row < nRows; row++){
        for(int col = 0; col < mCols; col++){
            cin >> arr[row][col];
        }
    }
    vector<int> ans = wavePrint(arr, nRows, mCols);

    for(int i = 0; i < ans.size(); i++){
        cout << ans[i] << " ";
    }

    return 0;
}
