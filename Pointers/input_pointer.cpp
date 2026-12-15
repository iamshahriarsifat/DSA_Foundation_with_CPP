#include<bits/stdc++.h>

using namespace std;

int main(){


   int x,y;
   int *p=&x,*q=&y;

   cout<<"Enter the tow numbers  :      ";

   cin>>*p>>*q;

   

   cout<<"First number is   :    "<<*p;

   cout<<"\nSecond number is   :   "<<*q;




    return 0;
}