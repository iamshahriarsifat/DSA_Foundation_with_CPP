#include<bits/stdc++.h>
using namespace std;
int fact (int x){
    int factorial=1;
    for (int i=1;i<=x;i++){
           factorial*=i;
    }
    if(x==0) factorial=1;
return factorial;
}

float combi(int a,int b){
    
    //ncr=n!/((n-r)!*r!);
    float combo=(fact(a))/(fact(a-b)*fact(b));

    return combo;

}

int main(){

    int n;

    cout<<"Enter upto which row    :  ";
    cin>>n;
 
    for(int i=0;i<=n;i++){
      
        for(int j=0;j<=i;j++){
           
            cout<<combi(i,j)<<"   ";

        }

       cout<<endl;

    }



    return 0;
}