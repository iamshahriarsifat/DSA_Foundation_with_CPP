//Linear Search 

#include<bits/stdc++.h>

using namespace std;

int main(){

     int n;

     cout<<"Processing .................\n\n\n\n";

     cout<<"How many number you want to enter   :     ";

     cin>>n;
    
     int x;

     

     int arr[n];

     cout<<"Enter those numbers    :       ";

   

     for(int i=0;i<n;i++){
        cin>>arr[i];
     }



       cout<<"desired number search , Enter the number   :    ";

     cin>>x;


     cout<<endl<<endl;
    
     bool flag=false;

    int j; 

    for(j=0;j<n;j++){
    
        if(arr[j]==x){
             flag=true;
             break;
        }
    }

    if(flag) 
    
    cout<<"The numbner is there.\n Index number of element is  "<<j<<endl;
    
    else 
    
    cout<<"Sorry!!! \n ERROR 404 the number not found "<<endl;

   cout<<".....................The End............................";


    return 0;
}