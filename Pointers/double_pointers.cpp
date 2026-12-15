#include<bits/stdc++.h>
using namespace std;

int main(){
    
    int x=5;
    int *ptr=&x;
    int **ptr1=&ptr;
    int ***ptr2=&ptr1;

    
    

    cout<<endl<<endl<<x<<endl<<ptr<<endl<<ptr1<<endl<<ptr2<<endl; 

    cout<<endl<<endl<<x<<endl<<*ptr<<endl<<**ptr1<<endl<<***ptr2<<endl;

    cout<<endl<<endl<<x<<*ptr<<endl<<*ptr1<<endl<<*ptr2<<endl<<endl<<endl;

}
