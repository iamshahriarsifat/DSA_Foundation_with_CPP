#include<iostream>
using namespace std;
int main(){

   int sp,cp;//sell price cost price 

   cout<<"Enter Cost price and Sell price"<<endl;
   cin>>cp;
   cin>>sp;
   int p=sp-cp ;
    
   if(p<0)
    cout<<"loss :"<<-p;
  
else if(p==0) cout<<"No Profit No Loss";
   else   cout<<"proft :"<<p;



    return 0;
}