#include<bits/stdc++.h>
using namespace std ;

int main(){

    vector<int>v;
    cout<<"How much number you want to enter :  ";
    int n;
    cin>>n;
    cout<<"enter the numbers.....    ";
  

    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }


cout<<"Before Sorting ....\n" ;

  for(int i=0;i<n;i++){

    cout<<v.at(i)<<endl;
  }
cout<<"\nAfter Sorting..........\n";
sort(v.begin(),v.end());//done sort 

  for(int i=0;i<n;i++){

    cout<<v.at(i)<<endl;
  }



    return 0;
}