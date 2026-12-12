#include<iostream>
using namespace std;

void reachHome(int src,int dest){
    cout<<"source "<<src<<" destination "<<dest<<endl;
    // Base Class
    if(dest == src){
        cout<<"Pahuch gya"<<endl;
        return ;
    }
    // Processing One step ahead
    src++;

    // recursive call
    reachHome(src,dest);
}

int main(){
    int dest = 10;
    int src = 1;

    cout<<endl;

    reachHome(src,dest);

    return 0;
}
