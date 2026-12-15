#include<bits/stdc++.h>
using namespace std;
int main(){

int m,n;
    cin>>m;
    vector<int>u(m);
    for(int i=0;i<u.size();i++){
     int x;
     cin>>x;
     u.at(i)=x;//size declear korar por push back kora jabe na ;
     }
     cin>>n;
    vector<int>v(n);
    for(int i=0;i<v.size();i++){
     int x;
     cin>>x;
     v.at(i)=x;//size declear korar por push back kora jabe na ;
     }
  int x=0;
  int y=0;
  vector<int>w(m+n);
   for(int i=0;i<(m+n);i++){
   if(x<m and y<n){
    if(u[x]<v[y]) {
        w[i]=u[x];
        x++;
    }
   else {
    w[i]=v[y];
    y++;
   }
}
else if(y<n){
    w[i]=v[y];
    y++;
   }
else if(x<m){
        w[i]=u[x];
        x++;
    } 

   }
   
   for(int i=0;i<w.size();i++){
    cout<<w.at(i)<<"  ";
   }
   return 0;

    }
