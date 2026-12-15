//pass by reference 

#include<bits/stdc++.h>

using namespace std;

void swap(int *a,int *b){

  int temp=*a;
  *a=*b;
  *b=temp;
}
int main(){


   int x,y;
   int *p=&x,*q=&y;

   cout<<"Enter the two numbers  :      ";

   cin>>*p>>*q;

   swap(p,q);

   cout<<"Done Swap!!!"<<endl;

   cout<<"First number is   :    "<<*p;

   cout<<"\nSecond number is   :   "<<*q;


    return 0;
}