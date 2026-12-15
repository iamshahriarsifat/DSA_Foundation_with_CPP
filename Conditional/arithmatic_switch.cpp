#include<bits/stdc++.h>

using namespace std;

int main(){

  int a,b;
  char s;

  cout<<"Enter the numbers \n";
  cin>>a>>b;
cout<<"Enter the operator\n";
  cin>>s;

  switch(s){
  
      case '+':
     cout<<a<<"+"<<b <<"="<<(a+b);
     break;
  


  
      case '-':
    cout<<a<<"-"<<b <<"="<<(a-b);
     break;
  

  
      case '*':
     cout<<a<<"*"<<b <<"="<<(a*b);
      break;
  

  
      case '/':
    cout<<a<<"/"<<b <<"="<<(a/b);
     break;
  

  
      case '%':
     cout<<a<<"%"<<b<< "="<<(a%b);
     break;
  
  default:
    cout<<"Error\n";
  

  }

return 0;    
}
