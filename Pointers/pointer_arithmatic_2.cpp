#include<bits/stdc++.h>

using namespace std;

int main(){


int x=4;

int *ptr=&x;

cout<<*ptr<<endl;

// *ptr=*ptr+1;  //write method 
(*ptr)++;    //write method 

//*ptr++;   //wrong method, will genarate error ; 


    return 0;
}