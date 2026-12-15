#include<iostream>
using namespace std;
int main(){
    int x,y,temp;

    cout<<"Enter those two number ";
    cin>>x>>y;

    temp=x;
    x=y;
    y=temp;

    cout<<"(x,y)=("<<x<<","<<y<<")"<<endl<<"Done Swap!";


    return 0;


    
}