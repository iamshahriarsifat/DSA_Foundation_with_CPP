#include<bits/stdc++.h>
using namespace std;

int main(){


    int r,c;
        cout<<"Enter the number of row       :  ";
    cin>>r;
        cout<<"Enter the number of column    :  ";
    cin>>c;
    
    for(int i=0;i<r;i++){
        for(int j=1;j<=c;j++)
        {
            cout<<j<<"  ";
        }
            cout<<endl;
    }


    return 0;
}