#include<bits/stdc++.h>
using namespace std;

int main(){
//descending  order 

   int n;
    cout<<"Enter the row / column number   :    ";
    cin>>n;
    cout<<"\n\n\nProcessing..................................\n\n\n\n\n";

   for(int i=1;i<=(2*n-1);i++){
   
         for(int j=1;j<=(2*n-1);j++){
           int  a=i;
           int  b=j;

            if(a>n) a=2*n-i;
            if(b>n) b=2*n-j;
           int x=min(a,b);
           //x=n+1-x; for ascending
            cout<<x<<"  ";

         }



    cout<<endl;
   }

   
cout<<"\n\n\n\n ...........................................";
cout<<"..................The End!!!........................";
cout<<"....................................................";


    return 0;
}