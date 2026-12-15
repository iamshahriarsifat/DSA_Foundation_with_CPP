#include<bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cout<<"Enter the row / column number   :    ";
    cin>>n;
    cout<<"\n\n\nProcessing..................................\n\n\n\n\n";

    //method 1 mathematical 

    
    for(int i=1;i<=n;i++){
      for(int j=1;j<=(n-i);j++)
         cout<<" ";
      for(int k=1;k<=(2*i-1);k++)
         cout<<"*";

      cout<<endl;

    }

cout<<"\n\n\n\n ......................The End!!!.....................";

    return 0;
}

//else analyzing  patterns
//nst & nsp