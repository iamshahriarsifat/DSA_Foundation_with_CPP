//Two Pointers 
//Write a program to reverse the array without using 
//any extra array 

#include<bits/stdc++.h>
using namespace std;
void swap(int &a, int &b){
    int temp=a;
    a=b;
    b=temp;
}
int main(){
    int n;

  cout<<"Number of elements in your array : ";
  cin>>n;
  int arr[n];
cout<<"Enter the elements  :";
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    arr[i]=x;
  }
  
  for(int j=(n-1),k=0;j>=k;j--,k++){
     swap(arr[k],arr[j]);
     
  }
  cout<<"The swap is here  :  "<<endl;

 for(int i=0;i<n;i++){
    
    cout<<arr[i]<<endl;
  }
    return 0;
}


//using vector 
//build in function
//reverse(v.begin(),v.end());