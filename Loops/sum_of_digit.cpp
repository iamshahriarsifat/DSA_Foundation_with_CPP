#include<bits/stdc++.h>
using namespace std;

int main(){

     int n;

    cout<<"Enter the number :\n";
    cin>>n;
     int l,sum=0;//last digit;
   while(n){
    l=n%10;
    sum+=l;
    n/=10;
   }

cout<<"The sum of digits is :"<<sum;
    return 0;
}