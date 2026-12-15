#include<bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cout<<"Enter the row / column number   :    ";
    cin>>n;
    cout<<"\n\n\nProcessing..................................\n\n";

    //method 1 mathematical 

    
    for(int i=1;i<=n;i++){
      for(int j=1;j<=n;j++)
      {
        if((i==j) or (i<j)) cout<<"*";
        else cout<<" ";
      }
      cout<<endl;

    }



    return 0;
}