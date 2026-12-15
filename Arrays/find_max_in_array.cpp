#include<bits/stdc++.h>
using namespace std;
int main(){
   int n;
   cout<<"Enter the number of element in the array   :     ";

   cin>>n;

   cout<<"Enter all the element of an array   :   ";
   
   int arr[n];

   int m=arr[0];// n=INT_MIN
   for(int i=1;i<n;i++){
    cin>>arr[i];
    if(m<arr[i]) m=arr[i];
}

//without input 


cout<<"Max value in this array  is   :   "<<m;


    return 0;
}