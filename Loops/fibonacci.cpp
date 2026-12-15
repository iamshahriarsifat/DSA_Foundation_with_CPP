#include<bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cout<<"Enter the number :\n";
    cin>>n;
    int f,f1,f2;
    f2=1;
    f1=1;
    for(int i=0;i<(n-2);i++){
        f=f1+f2;
        f2=f1;
        f1=f;
    }
cout<<"fibo number is :"<<f1;


    return 0;
}