#include<bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cout<<"Enter the number of row/column :  ";
    cin>>n;
    int a=1;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<a<<" ";
          a=not(a);  //a=!a;
        //  a!=a;  this is wrong. because it's a condition.

        }
        cout<<endl;
    }


    return 0;
}


// or method (condition)

// #include<bits/stdc++.h>
// using namespace std;

// int main(){

//     int n;
//     cout<<"Enter the number of row/column :  ";
//     cin>>n;
//     int a=1;

//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
                
//             if(a%2!=0) a=1;
//             else a=0;
//             cout<<a<<" ";
//           a++;

//         }
//         cout<<endl;
//     }


//     return 0;
// }





// or method (flipping )


// #include<bits/stdc++.h>
// using namespace std;

// int main(){

//     int n;
//     cout<<"Enter the number of row/column :  ";
//     cin>>n;
//     int a=1;

//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){

            
//             cout<<a<<" ";
//             if(a==1) a=0;
//             else a=1;
//         }
//         cout<<endl;
//     }


//     return 0;
// }