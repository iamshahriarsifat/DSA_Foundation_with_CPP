// Calculate the Sum of all the element in the given array 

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

     int sum=0;

     for(int j=0;j<n;j++){

        sum+=arr[j];
     }

     cout<<"Sum of the array is   :   "<<sum;


    return 0;
}