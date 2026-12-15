#include<bits/stdc++.h>

using namespace std;
int main(){

    int n;
    cout<<"Enter the number of rows/column  :    ";
    cin>>n;

    
     for(int i=1;i<=n;i++)
    {
      //space printing loop

      for(int j=1 ;j<=(n-i);j++)  cout<<"  ";

     //number(k) printing loop 
     
     for(int k=1;k<=i;k++) cout<<k<<" ";

    cout<<endl;

    }

    return 0;
}


