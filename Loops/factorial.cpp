// !  in english exclamatory 
// in math factorial 
// in programming not

#include<bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cout<<"Enter the number :\n";
    cin>>n;
    int fact=1;

    for(int i=1;i<=n;i++){
        fact*=i;
    }
    cout<<"Factorial of "<<n<< " is :  "<<fact;

    return 0;
}