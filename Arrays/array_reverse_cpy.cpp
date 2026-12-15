//Write a program to copy the contents of one array into 
//another in the reverse order 
#include<bits/stdc++.h>
using namespace std;
int main(){

  vector<int>b;

  int n;

  cout<<"Number of elements in your array : ";
  cin>>n;
  cout<<"Now enter the elements :    ";
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    b.push_back(x);
  }
   vector<int>c;
  for(int j=n-1;j>=0;j--){
    c.push_back(b.at(j));
  }
   cout<<"The reverse  array is :    "<<endl;
  for(int k=0;k<n;k++){
    cout<<c[k]<<endl;
  }


    return 0;
}
//using array brr[i]=arr[n-1-i];