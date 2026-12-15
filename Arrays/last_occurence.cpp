//Find the last occurrence of x in the array 
#include<bits/stdc++.h>
using namespace std ;

int main(){

    int n,o=-1,x;

    cout<<"How much number you waant to deal with   :   ";

    cin>>n;


    cout<<"Which numbers last occurrence you want to find :  ";

    cin>>x;

    cout<<"Enter your numbers :   ";

    vector<int>v(n);


    for(int i=0;i<n;i++){
        
        cin>>v.at(i);
        if(v.at(i)==x) o=i;
    }

    //efficient solve 
    //   for(int i=n-1,j=0;i>=0;j++,i--){
        
    //     cin>>v.at(i);
    //     if(v.at(i)==x) {//from end but double loop 
    //         o=j;
    //         break;
    //     }
    // }

if(o==-1)cout<<"Invalid input!!";
else 


  cout<<"Last occurrence index is   :  "<<o;



}