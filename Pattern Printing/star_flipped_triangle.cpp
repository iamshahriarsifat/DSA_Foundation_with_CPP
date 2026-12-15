#include<bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cout<<"Enter the number of row/column :  ";
    cin>>n;


    for(int i=1;i<=n;i++){

        for(int j=1;j<=n;j++){
            if((i+j)>n) cout<<"*";  //using mathematical observation
            else cout<<" ";
        }
        cout<<endl;
    }

//or method using pattern 


    // for(int i=1;i<=n;i++){

    //     //(hash/space)
    //     for(int j=1;j<=(n-i);j++){
    //         cout<<" ";
    //     }
    //     //star
    //     for(int k=1;k<=i;k++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }


    return 0;
}
