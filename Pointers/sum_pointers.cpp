#include<bits/stdc++.h>

using namespace std;

int main(){


   int x,y;
   int *p=&x;
   int *q=&y;

   cout<<"Enter the tow numbers  :      ";

   cin>>*p>>*q;

   

   cout<<"The sum is    :   "<<(*p+*q)<<endl;




    return 0;
}