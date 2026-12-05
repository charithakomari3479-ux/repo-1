#include <bits/stdc++.h>
using namespace std;

#define lint long long int

bool can(lint mid,vector<pair<lint,lint>>&v,vector<lint>p){
    auto it = lower_bound(v.begin(),v.end(),make_pair(mid,LLONG_MAX),greater<pair<lint,lint>>());
    lint dt=0,pt=0,pos=0;
    if(it != v.end())
        dt = it->first;
    pos = it - v.begin();
    if(pos > 0)
    pt = p[pos-1];
    lint mx =max(pt,dt);
    return mx <= mid;
}
lint bs(vector<pair<lint,lint>>&v,vector<lint>p){
        lint l=0;lint r=1e9;
        while(l < r){
            lint mid=l+(r-l)/2;
            if(can(mid,v,p))
                r=mid;
            else 
                l=mid+1;
        }
        return l;
}

void solve() {
    lint n;cin>>n;
    vector<pair<lint,lint>>v(n);
    for(lint i=0;i<n;i++){
        cin>>v[i].first;
    } 
    for(lint i=0;i<n;i++){
        cin>>v[i].second;
    }
    sort(v.begin(),v.end(),greater<pair<lint,lint>>());
    vector<lint>p(n);
    p[0]=v[0].second;
    for(lint i=1;i<n;i++)
        p[i]=p[i-1]+v[i].second;
    cout<<bs(v,p)<<endl;
}
int main()
{
   int t;
   cin >> t;
   while(t--) {
       solve();
   }
}