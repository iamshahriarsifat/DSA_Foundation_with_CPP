#include<bits/stdc++.h>

using namespace std;

int main(){

   
    int n;
    cout<<"Enter the row / column number   :    ";
    cin>>n;
    cout<<"\n\n\nProcessing..................................\n\n\n\n\n";

//   1
//   2 1
//   3 2 1 
//   4 3 2 1 

for(int i=1;i<=n;i++){

    

     for(int j=i;j>0;j--){

        cout<<j<<" ";
     }

cout<<endl;

}
cout<<"\n\n\n\n ......................The End!!!.....................";

return 0;
}