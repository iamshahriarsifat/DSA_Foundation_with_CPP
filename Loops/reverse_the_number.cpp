#include<bits/stdc++.h>
using namespace std;

int main(){

   int n,r,l;

   cout<<"Enter the number :\n";
   cin>>n;
   r=0;l=0;
   while(n){
    l=n%10;
    r*=10;
    r+=l;
    n/=10;

   }
   
   cout<<"The reversed number is :"<<r;


    return 0;
}