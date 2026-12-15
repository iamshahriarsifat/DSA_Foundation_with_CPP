#include<bits/stdc++.h>
using namespace std;
int main(){

long long n;
cout<<"Enter your number  :\n";
 cin>>n;
  int count=1;
 while(n/=10) { 

    count++;
      
}
 cout<<endl<<"Number of digit is :"<<count;
    return 0;
}