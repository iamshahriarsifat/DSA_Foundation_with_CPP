#include<bits/stdc++.h>
using namespace std;

int main(){

 // 1-2+3-4+................up to n sum

 int n;
 cout<<"Enter your final term : \n";

  cin>>n;

 int j;
 int sum =0;
   for(int i=1;i<=n;i++){
     if(i%2==0) j=-i;
     else j=i;
        sum+=j;

//more efficient method is ...
//   not need of defining j 
// if(i%2==0) sum-=i;
// else sum+=i

  
   }


cout<<"Sum of this series is : "<<sum;


    return 0;
}

// //method--2 by using  math 

// if(n%2==0) sum=-n/2;
// else sum=(n+1)/2;