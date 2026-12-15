#include<bits/stdc++.h>
using namespace std;
//leetcode 75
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

  int mid=0,low=0,high=v.size()-1;

  while(mid<=high){
   if(v[mid]==2){
    swap(v[mid],v[high]); high--;
   }
   else if(v[mid]==0){
    swap(v[low],v[mid]);
    low++;
    mid++;
   }
   else if(v[mid]==1) mid++;

  }

   for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }

}











// 3 condition of this algorithm


// if(v[mid]==2){
//     swap(v[mid],v[high]); high--;
//    }
//    else if(v[mid]==0){
//     swap(v[low],v[mid]);
//     low++;
//     mid++;
//    }
//    else if(v[mid]==1) mid++;