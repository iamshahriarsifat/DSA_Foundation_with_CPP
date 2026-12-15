//update even positions with 'a'

#include<bits/stdc++.h>
using namespace std;
int main(){

   ios_base::sync_with_stdio(0);
   cin.tie(NULL);

   string str;

   cout<<"Enter the String .....\n"<<endl;

   getline(cin,str);
       
   for(int i=0;str[i];i++){
     if(i%2==0)  str[i]='a';
   }
   
   cout<<"New String is ....\n"<<str<<"\nand it's size is "<<str.size();
}