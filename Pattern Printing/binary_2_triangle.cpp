// #include<bits/stdc++.h>
// using namespace std;

// int main(){

//     int n;
//     cout<<"Enter the number of row/column :  ";
//     cin>>n;
//     int a=1;

//     for(int i=1;i<=n;i++){
//         //row wise it getting flipped 

//         //Meethod-1 extra variable a

//         if(i%2!=0) a=1;  //odd row start from 1 
//         else a=0;   //even row start from 0
//         for(int j=1;j<=i;j++){
//             cout<<a<<" ";
//             if(a==1) a=0;
//             else a=1;
//             //flipping
    

//         }
//         cout<<endl;
//     }


//     return 0;
// }


//method 2 indexing 

#include<bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cout<<"Enter the number of row/column :  ";
    cin>>n;
   // i+j even -> 1 odd->0

    for(int i=1;i<=n;i++){
    
        for(int j=1;j<=i;j++){
           if((i+j)%2==0) cout<<"1 ";
           else cout<<"0 ";
        }
        cout<<endl;
    }


    return 0;
}