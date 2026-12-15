#include<iostream>
#include<vector>
using namespace std;

int main(){

   vector <int> v;//syntax declaration

   //v.push_back(7);
//int n=9;
//v.push_back(n);

  
   //size -> elements in the vector 
   //capacity -> total space  in the vector 
   
   //inserting /input don't use [] use push_back()
   //in output you can 
   
   //push doubles the capacity increases size in one 
cout<<"\n\nNow is the time for Size   capacity in side  \n\n";

v.push_back(6);
cout<<v.size()<<"   "<<v.capacity()<<endl;

v.push_back(7);
cout<<v.size()<<"   "<<v.capacity()<<endl;

v.push_back(4);
cout<<v.size()<<"   "<<v.capacity()<<endl;

v.push_back(5);
cout<<v.size()<<"   "<<v.capacity()<<endl;
v.push_back(4);
cout<<v.size()<<"   "<<v.capacity()<<endl;


//now capacity 


}