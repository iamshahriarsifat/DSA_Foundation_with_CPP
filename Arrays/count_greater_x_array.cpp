#include<bits/stdc++.h>
using namespace std;

int main(){

    //count numbers greater than x 

    int n,x;

    cout<<"How much number you want to deal with  :  ";
    cin>>n;
    
    cout<<"Enter the number greater than  which :  ";
    cin>>x;
    
    cout<<"Enter the numbers.........   \n";

    int arr[n];

    int count=0;

    for(int i=0;i<n;i++){
        cin>>arr[i];
        if(arr[i]>x) count++;
    }


cout<<"Total  "<<count <<"  numbers "<<endl;



    return 0;
}