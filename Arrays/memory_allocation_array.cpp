#include<bits/stdc++.h>

using namespace std;

int main(){

     int arr[50];

     cout<<&arr<<endl;
     //&arr annd &arr[0]  are same 
     cout<<&arr[0]<<endl;
       //continus memory allocation so that 
       //4 Byte  difference 
       
     cout<<&arr[1]<<endl;

      cout<<&arr[2]<<endl;

      cout<<&arr[3]<<endl;

      cout<<&arr[4]<<endl;

    return 0;
}