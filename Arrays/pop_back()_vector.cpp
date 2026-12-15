#include<bits/stdc++.h>
using namespace std ;

int main(){

//by v.pop_back()
//size of vector gets changed but not the capacity 


vector<int>v;

v.push_back(7);//1  1

v.push_back(8);//2  2 

v.push_back(6);//3  4


v.push_back(5);//4  4


v.push_back(3);///5  8

cout<<"Size is : "<<v.size()<<endl;
cout<<"Capacity is  :  "<<v.capacity();

//after poping back the size will get dynamically changed 

v.pop_back();
v.pop_back();
v.pop_back();
v.pop_back();



cout<<"Size is : "<<v.size()<<endl;
cout<<"Capacity is  :  "<<v.capacity();


return 0;
}