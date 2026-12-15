#include<bits/stdc++.h>
using namespace std;
int main(){
    int m,n ;
    cin>>m>>n;
  vector<vector<int>>a(m,vector<int>(n));
  for(int i=0;i<m;i++){
    for(int j=0;j<n;j++)
       cin>>a[i][j];
  }

  for(int i=m-1;i>=0;i--){
    if((m-1-i)%2==0){
     for(int j=0;j<n;j++)
          cout<<a[i][j]<<" ";
    }
    else for(int j=n-1;j>=0;j--)
       cout<<a[i][j]<<" ";

  }

}