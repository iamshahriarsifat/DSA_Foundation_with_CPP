//pass by Alias 

#include<bits/stdc++.h>

using namespace std;

void swap(int &a,int &b){

  int temp=a;
   a=b;
  b=temp;
}
int main(){


   int x,y;
   
   

   cout<<"Enter the two numbers  :      ";

   cin>>x>>y;

   swap(x,y);

   cout<<"Done Swap!!!"<<endl;

   cout<<"First number is   :    "<<x;

   cout<<"\nSecond number is   :   "<<y;


    return 0;
}