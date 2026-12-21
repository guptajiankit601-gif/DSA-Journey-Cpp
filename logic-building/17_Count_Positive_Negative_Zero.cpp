#include<iostream>
using namespace std;

int main(){
    int arr[] = {1, -2, 0, 4, -5, 0, 7};
    int n = 7;

    int positive = 0;
    int negative = 0;
    int zero = 0;

    for(int i = 0; i<n; i++){
        if(arr[i] > 0){
            positive++;
        }else if(arr[i] < 0){
            negative++;
        }else{
            zero++;
        }
    }
    cout << "Positive = " << positive << endl;
    cout << "Negative = " << negative << endl;
    cout << "Zero = " << zero << endl;

    return 0;
}
