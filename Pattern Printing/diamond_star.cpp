#include<bits/stdc++.h>
using namespace std;

int main(){

   int n;
    cout<<"Enter the row / column number   :    ";
    cin>>n;
    cout<<"\n\n\nProcessing..................................\n\n\n\n\n";


    int nsp=n-1;
    int nst=1;
   for(int i=1;i<=(2*n-1);i++){
    
   for(int j=1;j<=nsp;j++){
    cout<<" ";
   }
    if(i<=n-1) nsp--;// condition could be like if(nsp!=0)


    else nsp++;

    for(int k=1;k<=nst;k++){
        cout<<"*";
    }
    if(i<=n-1) nst+=2;
  
    else nst-=2;

cout<<endl;

}
cout<<"\n\n\n\n ...........................................";
cout<<"..................The End!!!........................";
cout<<"....................................................";


    return 0;
}