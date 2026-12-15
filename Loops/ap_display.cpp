#include<bits/stdc++.h>
using namespace std;

//4+7+10

int main(){

  int n;
  cout<<"How many terms :\n";
  cin>>n;

//   //methode 1 
//   mathematical approach        syntax     for(int i=a;i<=nth term;i+=d)
//   nth term =a+(n-1)*d;
//            =4+(n-1)*3
//            =4+3*n-3
//            =3*n+1


//  for(int i=4;i<=(3*n+1);i+=3){

//     cout<<i<<"+";
//  }



// 2nd approach     smart approach
// loop style 
// (no formulae extra variale)
int a=4; int d=3;
for(int i=0;i<n;i++){
    cout<<a<<"+";
    a+=d;
}

cout<<".............................................................to be continued";


    return 0;
}
