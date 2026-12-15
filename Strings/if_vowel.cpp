#include<bits/stdc++.h>
using namespace std;
int main(){
//    ios_base::sync_with_stdio(0);
//    cin.tie(NULL);

   cout<<"enter the string........\n";
    string str;
    
    getline(cin,str);

   int cnt = 0;
    for(int i=0;str[i];i++){

        switch(str[i]){
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':  
                cnt++;
           
        }
    }
  

cout<<"Total number of vowel is : "<<cnt<<endl;

}