#include<bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cout<<"Enter the number of row/column :  ";
    cin>>n;
    int mid=(n+1)/2;
    //n must be odd
    
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==mid or j==mid)
            cout<<"*";  
            else cout<<" ";
          
        }
        cout<<endl;
    }


    return 0;
}
