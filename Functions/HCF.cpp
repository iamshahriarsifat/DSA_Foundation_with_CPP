//HCF/GCD<=min(x,y)

#include<bits/stdc++.h>
using namespace std;

int gcd(int a,int b){
    int hcf=1;
   for(int i=1;i<=min(a,b);i++){
  if(a%i==0 && b%i==0) hcf=i;       

   }
   return hcf;}


int main(){

   int x,y;
   
   cout<<"Enter the numbers   :   ";
   cin>>x>>y;
  

  cout<<"GCD of "<<x<<" and "<<y<<" is "<<gcd(x,y)<<endl;



    return 0;
}