#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;

    int n = s.length();
    int max_len =0;

    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            string sub = s.substr(i,j-i+1);
            string rev_sub = sub;

            reverse(rev_sub.begin(),rev_sub.end());

            if(sub == rev_sub){
                max_len = max(max_len,j-i+1);
            }
        }
    }

    cout<<max_len<<endl;

    return 0;
}