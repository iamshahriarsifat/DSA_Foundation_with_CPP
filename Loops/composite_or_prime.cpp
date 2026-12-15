#include<bits/stdc++.h>
using namespace std;

int main(){
  
    int n;
    cout<<"Enter the number :\n";
    cin>>n;
   bool flag;
   if(n==1) cout<<"1 is neither prime nor composite";
   else{ for(int i=2;i<n;i++){
       
        if(n%i==0){
               flag=true;
               break;
        }

    }
    if(flag)  cout<<n<<" is Composite Number ";
    else  cout<<n<<" is prime Number ";}

    return 0;
}
