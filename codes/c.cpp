#include <bits/stdc++.h>
using namespace std;

#define lint long long int

bool can(lint k,vector<lint>&p,lint c,lint d,lint n){
     lint s=0;
     if(n>k) s=((d/(k+1))*p[n-1])+p[(d%(k+1))];
     else  s=((d/(n+k))*p[n-1])+p[(d%(n+k))];
     return(s>=c);
}

lint bs(vector<lint>&p,lint c,lint d,lint n){
     lint l=0;lint r=d;
     while(l<r){
          lint mid=l+(r-l)/2;
          if(can(mid,p,c,d,n))r=mid;
          else l=mid+1;
     }
     return l;
}

void solve() {
     lint n,c,d;
     cin>>n>>c>>d;
     vector<lint>v(n);
     vector<lint>p(n);
     for(lint i=0;i<n;i++)cin>>v[i];
     sort(v.begin(),v.end(),greater<lint>());
     p[0]=v[0];
     for(lint i=1;i<n;i++)p[i]=p[i-1]+v[i];
     if((v[0]*d)<c)cout<<"Impossible"<<endl;
     else if(v[0]>=c)cout<<"Infinity"<<endl;
     else cout<<bs(p,c,d,n)<<endl;
}
int main()
{
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int t;
   cin >> t;
   while(t--) {
       solve();
   }
}