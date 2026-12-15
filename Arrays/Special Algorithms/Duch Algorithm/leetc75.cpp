#include<bits/stdc++.h>
using namespace std;

    void sortColors(vector<int>& v) {
        int zero=0,one=0,two=0;
        for (int i = 0; i < v.size(); i++) {
                 if(v[i]==0)zero++;
                 else if(v[i]==1) one++;
                 else two++;
        }

        for(int i=0;i<v.size();i++){
              if(i<zero) v[i]=0;
              else if(i>=zero and i<zero+one) v[i]=1;
              else v[i]=2;

        }
        for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
    }


    int  main(){

    int n;
    cin>>n;

    vector<int>v(n);
    
    for(int i=0;i<v.size();i++){
     int x;
     cin>>x;
     v.at(i)=x;//size declear korar por push back kora jabe na ;
 
     if(x!=1 and x!=0 and x!=2){
        cout<<"ERROR TRY AGAIN!!!"<<endl;
        return 0;
     }
    }

    sortColors(v);



    }