#include <bits/stdc++.h>
using namespace std;

#define lint long long int

void can(double m,lint n,lint k,vector<lint>&v){
     
}

double bs(lint n,lint k,vector<lint>&v){
    double l=0;double r=1e9;
    while(l<r){
        double m=l+(r-l)/2;
        if(can(m,n,k,v))r=m;
        else l=m+1;
    }
    return l;
}

void solve() {
    lint n,k;
    cin>>n>>k;
    vector<lint>v(n);
    for(lint i=0;i<n;i++)cin>>v[i];
    cout<<bs(n,k,v);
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