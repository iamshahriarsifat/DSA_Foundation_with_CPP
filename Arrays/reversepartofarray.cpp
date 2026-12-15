#include<bits/stdc++.h>
using namespace std;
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
    for(int i=0;i<n;i++){
      int x;
      cin>>x;
      v.push_back(x);
    }
  
   //reverse 
   int i,j;
cout<<"from where to where "<<endl;
cin>>i>>j;

 display(v);
   cout<<"Reverse"<<endl;

reversePart(i,j,v);

   display(v);

    return 0;

}
