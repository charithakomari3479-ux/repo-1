#include <bits/stdc++.h>
using namespace std;

#define lint long long int

bool can(lint k,lint n){
    
}

lint bs(lint n){
    lint l=0;lint r=n;
    while(l<r){
        lint k=l+(r-l)/2;
        if(can(k,n))r=k;
        else l=k+1;
    }
    return l;
}

void solve() {
    lint n;cin>>n;
    cout<<bs(n)<<endl;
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