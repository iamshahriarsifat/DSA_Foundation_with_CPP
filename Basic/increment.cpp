#include<iostream>
using namespace std;
int main(){

 int x=5;

 cout<<x<<endl;

 cout<<x++<<endl<<++x<<endl<<x--<<endl<<--x;
/*predicting the output  

5 
5  ( 6 already হয়ে গেছে কিন্তু assign হয়নি )
7  
7
5
*/


    return 0;
}