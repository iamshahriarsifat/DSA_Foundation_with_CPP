#include<bits/stdc++.h>
using namespace std;

//100+97+94....... print this AP until positive 

int main(){

//   int n;
//   cout<<"How many terms :\n";
//   cin>>n;

  int a=100; int d=-3;
  for(int i=0;a>=0;i++){
    
    cout<<a<<"\n";// \n instead od + for better view
    a+=d;

  }

//or methode 
//by math last term is 1
//  for(int i=100;i>=1;i-=3){
//     cout<<i<<"+";
// }


//more methode by math 34 cycle(34 term will require)
//so that is another methode of solving

return 0;
}