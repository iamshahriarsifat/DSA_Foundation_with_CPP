#include<bits/stdc++.h>
using namespace std;
int main(){

int n;
    cin>>n;

    vector<int>v(n);
    
    for(int i=0;i<v.size();i++){
     int x;
     cin>>x;
     v.at(i)=x;//size declear korar por push back kora jabe na ;
 
     if(x!=1 and x!=0){
        cout<<"ERROR TRY AGAIN!!!"<<endl;
        return 0;
     }
    }
 int i=0,j=v.size()-1;

//modification 1 (break)

//    while(i<j){
//     if(v[j]==1)  j--;//skipping.........
//     if(v[i]==0) i++;  //skipping.....
//     if(i>j)  break;//modification 1 
//       if(v[i]==1 and v[j]==0){
//           swap(v[i],v[j]);
//           i++;
//           j--;////redandency avoid korte 
//      }
//    }
//modification 2  (order)
//   while(i<j){
//        if(v[i]==1 and v[j]==0){
//         swap(v[i],v[j]);
//         i++;    j--;
//        }
//     if(v[i]==0) i++;
//     if(v[j]==1) j--;

//   }
//


//modification 3  (else if)
// while(i<j){
//     if(v[i]==0) i++;
//     else if(v[j]==1) j--;
//     else if(v[i]==1 and v[j]==0){
//         swap(v[i],v[j]);
//         i++; j--;
//     }
// }


/////best one 

while(i<j){
   if(v[i]==1 and v[j]==0) {
    swap(v[i],v[j]);
    i++;j--;
   }
   else if(v[i]==0) i++;
   else if(v[j]==1) j--;
}


   for(int i=0;i<v.size();i++){
    cout<<v.at(i)<<"  ";
   }
   return 0;


}