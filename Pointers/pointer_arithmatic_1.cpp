#include<bits/stdc++.h>

using namespace std;

int main(){


int x=4;

int *ptr=&x;

cout<<*ptr<<endl;

ptr=ptr+1;


cout<<*ptr<<endl;
//ptr is printing ->address 
//this is a increment of address not variable 
//thats why we are getting the other variable new location 
//variable . and it's value is garbage value 


    return 0;
}