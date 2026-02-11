#include<bits/stdc++.h>
using namespace std;
int main(){
    int c=0;
    string s;
    cin>>s;
    int a[10];

    for(int i=1;i<=s.length();i++){
       
        if(s[i]=='#'){
            a[i] = i+1;
            c++;
           cout<<a[i]<<","<<a[i]<<endl;
           
        }
    
    }
   
}