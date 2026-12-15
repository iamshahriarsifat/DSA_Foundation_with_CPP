#include<bits/stdc++.h>
using namespace std;

int main(){

    // *****
    // *****
    // *****   user input rows and columns

    int r,c;
    cout<<"Enter the number of row       :  ";
    cin>>r;
    cout<<"Enter the number of column    :  ";
    cin>>c;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cout<<"*";
        }
            cout<<endl;
    }


    return 0;
}