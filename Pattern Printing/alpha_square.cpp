#include<bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cout<<"Enter the number of row/column :  ";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(char j='A';j<=(n+65);j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }


    return 0;
}
