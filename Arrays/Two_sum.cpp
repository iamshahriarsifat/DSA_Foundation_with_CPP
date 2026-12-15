//Find the doublet in the Array whose sum is equal to
//the given value x 


#include<bits/stdc++.h>
using namespace std;

int main(){
   int x;
   cout<<"Enter Two sum target :  ";
   cin>>x;
   vector<int>v;
   int n;
   cout<<"Number of elements   :   ";
   cin>>n;

   cout<<"Enter the elements  :  ";
   for(int i=0;i<n;i++){
    int temp ;
    cin>>temp;
    v.push_back(temp);
   }

   for(int i=0;i<n;i++){
     // two sum e a[i]+a[i]=x invalid tai 
    for(int j=i+1;j<n;j++){
        if(v.at(i)+v.at(j)==x) cout<<"("<<i<<","<<j<<")"<<endl;
    }

   }

}