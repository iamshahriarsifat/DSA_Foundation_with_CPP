#include<bits/stdc++.h>
using namespace std;

int main(){

   int n;
    cout<<"Enter the row / column number   :    ";
    cin>>n;
    cout<<"\n\n\nProcessing..................................\n\n\n\n\n";

int m=n-1;

     for(int a=1;a<=(2*n-1);a++) {

        cout<<a<<" ";
    }
   cout<<endl;

   for(int i=1;i<=n-1;i++){
    
    for(int j=m;j>=i;j--){
        cout<<(n-j)<<" ";
    }
    for(int k=1;k<=(2*i-1);k++){
        cout<<"  ";
    }
    for(int l=m;l>=i;l--){
        cout<<(2*n-l)<<" ";
    }
   

cout<<endl;

}
cout<<"\n\n\n\n ...........................................";
cout<<"..................The End!!!........................";
cout<<"....................................................";


    return 0;
}


//or method 

// #include<bits/stdc++.h>
// using namespace std;

// int main(){

//    int n;
//     cout<<"Enter the row / column number   :    ";
//     cin>>n;
//     cout<<"\n\n\nProcessing..................................\n\n\n\n\n";

// int m=n-1;
// int nsp=1;
//      for(int a=1;a<=(2*n-1);a++) {

//         cout<<a;
//     }
//    cout<<endl;

//    for(int i=1;i<=m;i++){
//     int a=1;
//     for(int j=1;j<=m+1-i;j++){
//         cout<<a;
//         a++;
//     }
//     for(int k=1;k<=nsp;k++){
//         cout<<" "; 
//         a++;
//     }nsp+=2;
//     for(int l=1;l<=m+1-i;l++){
//         cout<<a;
//         a++;
//     }
   

// cout<<endl;

// }
// cout<<"\n\n\n\n ...........................................";
// cout<<"..................The End!!!........................";
// cout<<"....................................................";


//     return 0;
// }
