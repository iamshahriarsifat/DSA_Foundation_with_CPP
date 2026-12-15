#include<bits/stdc++.h>

using namespace std;

int main(){


int x=5;

int *p=&x;

cout<<(int)p<<endl;

p=p+7;
 
cout<<(int)p<<endl;//4*7=28
//p is printing ->address 
//this is a increment of address not variable 

p-=5;

cout<<(int)p<<endl;//4*5=20

    return 0;
}