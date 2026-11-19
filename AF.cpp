#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;cin>>t;
    while(t--){
       int n,k;cin>>n>>k;
       string s;cin>>s;
       set<char>st;
       map<char,int>mp;
       for(auto c:s){
            mp[c]++;st.insert(c);
       }
       int a=0;
       for(auto c:st)
        if(mp[c]%2!=0)a++;
       if(a<=k+1) cout<<"YES"<<endl;
       else cout<<"NO"<<endl;   
    }
}