#include<bits/stdc++.h>
using namespace std;
void change (vector <int> a){
    a.at(2)=10000;
    for(int i=0;i<a.size();i++){
        cout<<a.at(i)<<endl;
    }

}
//pass by value no deep change
int main(){

     vector<int>v;
     v.push_back(34);
     v.push_back(67);
     v.push_back(56);
     v.push_back(36);
     v.push_back(633);

    change (v);

    cout<<endl<<endl;

     for(int i=0;i<v.size();i++){
        cout<<v.at(i)<<endl;
    }




    return 0;
}