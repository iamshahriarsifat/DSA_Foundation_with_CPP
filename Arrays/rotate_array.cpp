#include<bits/stdc++.h>
using namespace std;
void display(vector<int>&v1);
void reversePart(int x,int y ,vector<int>&v2){
  while(x<=y){
    int temp=v2[x];
    v2[x]=v2[y];
    v2[y]=temp;
    x++;
    y--;
  }
}
void display(vector<int>&v1){
      for(int i=0;i<v1.size();i++){
    cout<<v1[i]<<" ";
  }
  cout<<endl;
}


int main(){

    vector<int>v;
    cout<<"How much time :  \n";
    int n;
    cin>>n;
    cout<<"Start input..........."<<endl;
    for(int i=0;i<n;i++){
      int x;
      cin>>x;
      v.push_back(x);
    }
  cout<<"How much steps you want to rotate  : ";
  int k;
  cin>>k;
  k=k%n;
  //k=n means you got back 
  //in case k>n
  
  reversePart(0,n-1-k,v);
  reversePart(n-k,n-1,v);
  reversePart(0,n-1,v);

display(v);

    return 0;
}