#include<bits/stdc++.h>
using namespace std;
void swap(int &a, int &b){
    int temp=a;
    a=b;
    b=temp;
}
void display(vector<int>&v1){
  for(int i=0;i<v1.size();i++){
    cout<<v1[i]<<" ";
  }
  cout<<endl;
}
int main(){
    vector<int>v;
    v.push_back(1);
    v.push_back(6);
    v.push_back(2);
    v.push_back(3);
    v.push_back(7);
    v.push_back(4);

   display(v);
   //reverse 

   cout<<"Reverse"<<endl;

   int i=0;
   int j=v.size()-1;
   while(i<=j){
     //swap v[i] and v[j]
     int temp =v[i];
     v[i]=v[j];
     v[j]=temp;
     i++;
     j--;

   }

   display(v);

    return 0;

}