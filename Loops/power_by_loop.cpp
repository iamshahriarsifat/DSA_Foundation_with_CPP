#include<bits/stdc++.h>
using namespace std;

int main(){

    int a,b;
    cout<<"Enter the base        :  ";
    cin>>a;
    cout<<"Enter the exponent    :  ";
    cin>>b;
    bool flag =true;
if(a==0 && b==0)cout<<"error";
else{
    if(b<=0){
        flag =false;
        b=-b;
    }
    int pow=1;
    for(int i=0;i<b;i++){
        pow*=a;
    }
    
    //tricks for negative power define float data type and run division loop ;

    if(flag==false){
        float pown=(float)pow;
        float newpow = 1/pown;
   cout<<a<<"^"<<b<<" = "<<newpow;

    }else
    cout<<a<<"^"<<b<<" = "<<pow;
}

    return 0;
}