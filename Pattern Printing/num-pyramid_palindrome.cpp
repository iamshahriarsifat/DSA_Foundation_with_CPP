#include<bits/stdc++.h>
using namespace std;

int main(){

   int n;
    cout<<"Enter the row / column number   :    ";
    cin>>n;
    cout<<"\n\n\nProcessing..................................\n\n\n\n\n";


    int nsp=n-1;
    int nst=1;
for(int i=1;i<=n;i++){
    
    for(int m=1;m<=nsp;m++){
        cout<<"  ";
    }nsp--;

    for(int q=1;q<=nst;q++){
        cout<<q<<" ";

    }nst++;

    
     for(int j=i-1;j>0;j--){

        cout<<j<<" ";
     }

cout<<endl;

}
cout<<"\n\n\n\n ...........................................";
cout<<"..................The End!!!........................";
cout<<"....................................................";


    return 0;
}