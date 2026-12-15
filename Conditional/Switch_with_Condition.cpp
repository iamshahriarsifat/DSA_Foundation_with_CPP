#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){

//day in a month program

    int x;
    cout<<"Enter the month number\n";
    cin >>x;

    switch(x<=7 && x%2!=0) 
    {
       case 1:
        cout<<"31";
    } 
    switch(x>=8 && x%2==0) 
    {  
        case 1: 
         cout<<"31";
    } 
    switch(x==4 || x==6 || x==9 || x==11){
          case 1:
          cout<<"30";
    }

    switch(x){
       case 2://এটা হলো Generic Switch Case ; কোনো Condition  নেই ;
       //তাই  যেমন হয় তেমন ভাবে করা  case 2 :  দিয়ে 
       cout<<"28";

    }

    return 0;
}