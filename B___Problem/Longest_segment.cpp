#include <bits/stdc++.h>
using namespace std;
int main()
{
   int n;
   cin>>n;

   int a[n],b[n];

   for(int i=0;i<n;i++){
    cin>>a[i];
    cin>>b[i];
   }

   double ans =0;
   for (int i = 0; i < n; i++)
   {
       for(int j=i+1;j<n;j++){
        int dx = a[i] - a[j];
        int dy = b[i] - b[j];

        double distant = sqrtl((double)dx*dx+ dy*dy);

        if(distant>ans){
            ans =  distant;
        }
       }
   }

   cout<<fixed<<setprecision(10)<<ans<<endl;
}