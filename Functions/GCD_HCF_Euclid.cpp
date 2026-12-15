// 24/60 ->12/24->0 gcd 12 


#include<bits/stdc++.h>
using namespace std;

int gcd(int a,int b){

     int l=max(a,b);
    int  s=min(a,b);
    int r;

    while(r){

        r=l%s;
        l=s;
        s=r;
    }


    return l;


}
   
int main(){

   int x,y;
   
   cout<<"Enter the numbers   :   ";
   cin>>x>>y;
  


  cout<<"GCD of "<<x<<" and "<<y<<" is "<<gcd(x,y)<<endl;



    return 0;
}