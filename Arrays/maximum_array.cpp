// Find the maximum value out of all the elemnets in the array
#include<bits/stdc++.h>
using namespace std; 
int main(){

  cout<<"How much number you want to deal with  :  ";
  int n,m=INT_MIN;
  cin>>n;
  cout<<"Numbers are .....    ";
   int arr[n];
  for(int i=0;i<n;i++){
   cin>>arr[i];
   if(m<arr[i]) m=arr[i];

  }

  cout<<"\n\n maximmum in the list is   :  "<<m;



return 0;


}