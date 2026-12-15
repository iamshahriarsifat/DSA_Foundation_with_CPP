#include<bits/stdc++.h>
using namespace std;

int main(){

   int x,y;
   
   cout<<"Enter the numbers   :   ";
   cin>>x>>y;
    //without taking extra variable 

  x=x+y;
  y=x-y;
  x=x-y;


   cout<<"Done Swap!!!\n"<<"("<<x<<","<<y<<")"<<endl;


    return 0;
}