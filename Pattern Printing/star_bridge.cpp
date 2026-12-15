#include<bits/stdc++.h>
using namespace std;

int main(){

   int n;
    cout<<"Enter the row / column number   :    ";
    cin>>n;
    cout<<"\n\n\nProcessing..................................\n\n\n\n\n";

int m=n-1;

     for(int a=1;a<=(2*n-1);a++) {

        cout<<"*";
    }
   cout<<endl;

   for(int i=1;i<=n-1;i++){
    
    for(int j=m;j>=i;j--){
        cout<<"*";
    }
    for(int k=1;k<=(2*i-1);k++){
        cout<<" ";
    }
    for(int l=m;l>=i;l--){
        cout<<"*";
    }
   

cout<<endl;

}
cout<<"\n\n\n\n ...........................................";
cout<<"..................The End!!!........................";
cout<<"....................................................";


    return 0;
}