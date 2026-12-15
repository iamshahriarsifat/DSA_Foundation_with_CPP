#include<bits/stdc++.h>
using namespace std;
int main(){
  
    int n;
    cin>>n;

    vector<int>v(n);
    int zero=0,one=0;
    for(int i=0;i<v.size();i++){
     int x;
     cin>>x;
     v.at(i)=x;//size declear korar por push back kora jabe na ;
     if(x==1) one++;
     else if(x==0) zero++;
     else{
        cout<<"ERROR TRY AGAIN!!!"<<endl;
        return 0;
     }
    }
   for(int i=0;i<zero;i++)
     v.at(i)=0;
   for(int i=zero;i<v.size();i++)
       v.at(i)=1;  
   for(int i=0;i<v.size();i++){
    cout<<v.at(i)<<"  ";
   }
   return 0;
}