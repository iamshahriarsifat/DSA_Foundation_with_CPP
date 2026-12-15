#include<bits/stdc++.h>

using namespace std;

int main(){

     vector<int>v;

    v.push_back(7);
    v.push_back(3);
    v.push_back(7);
    v.push_back(7);
    v.push_back(8);

    v.at(2)=78;
     

    cout<<v[1]<<endl;
    cout<<v[2]<<endl;
    cout<<v[3]<<endl;

//also you can  access the variable using (at) at
//specific index 

cout<<v.at(4);

    return 0;
}