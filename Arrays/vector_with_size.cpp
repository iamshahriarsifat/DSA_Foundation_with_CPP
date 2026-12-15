#include<iostream>
#include<vector>

using namespace std;

int main(){

    vector<int>v(5);

    //5 capacity vector with 5 elements and they are 0 

    for(int i=0;i<5;i++){

        cout<<v[i]<<endl;
    }

    cout<<"capacity is : "<<v.capacity();
    cout<<"\nsize is : "<<v.size();

    cout<<"\n\n\n";

    vector<int>vec(6,10);

    //6 sized and capacity vector aLL elements are 10 

    for(int i=0;i<=5;i++){

        cout<<vec[i]<<endl;
    }

 cout<<"capacity is : "<<vec.capacity();
    cout<<"\nsize is : "<<vec.size();


}