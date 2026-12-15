#include<bits/stdc++.h>

using namespace std;

void last_first(int a ,int *last,int *first){
 
    if(a>9) *last=a%10;
    else *last=a;

    while(a>9){
        a/=10;
    }
    *first=a;
}

int main(){

     int l,f,n;

     cout<<"Enter Your Number   :      ";

     cin>>n;

    last_first(n,&l,&f);

    cout<<"First digit  :  "<<f<<endl;

    cout<<"last digit   :  "<<l<<endl;

    return 0;
}