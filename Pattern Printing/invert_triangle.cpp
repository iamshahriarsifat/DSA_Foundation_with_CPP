#include<bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cout<<"Enter the number of  row/column :    ";
    cin>>n;
    cout<<"Writting .......................\n\n\n";
    for(int i=1;i<=n;i++){
        
        for(int j=n;j>=i;j--){
            cout<<"*";
        }
       cout<<endl;
    }


    return 0;
}

