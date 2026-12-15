
#include<bits/stdc++.h>
using namespace std;

//2+6+18+54..........

int main(){

  int n;
  cout<<"How many terms :\n";
  cin>>n;


int a=2; int r=3;
for(int i=0;i<n;i++){
    cout<<a<<"+";
    a*=r;
}

cout<<".............................................................to be continued";


    return 0;
}
