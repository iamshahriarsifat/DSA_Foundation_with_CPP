// Given an array of marks of students , if the marks of any student is 
// less than 35 print its roll number . 
// (roll number here refers to the index of the array )

#include<bits/stdc++.h>
using namespace std;

int main(){


    int n;
   cout<<"Processing .................\n\n\n\n";

     cout<<"How many number you want to enter   :     ";

     cin>>n;

       int arr[n];

     cout<<"Enter those numbers    :       ";

     for(int i=0;i<n;i++){
        cin>>arr[i];
     }

cout<<endl<<endl;

cout<<"Roll number of failed student are ........"<<endl<<endl;
   for(int i=0;i<n;i++){
       if(arr[i]<35) cout<<i<<endl;
     }




return 0;

}