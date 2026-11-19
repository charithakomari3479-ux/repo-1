#include <bits/stdc++.h>
using namespace std;

int dx[4]={1, -1, -1,  1};
int dy[4]={1, -1,  1, -1};

int main() 
{
    int n;cin>>n;
    while(n--){
        int a,b;cin>>a>>b;
        int kx,ky;cin>>kx>>ky;
        int qx,qy;cin>>qx>>qy;
        set<pair<int,int>>ks; 
        for(int i=0;i<4;i++){
            ks.insert({kx+dx[i]*a,ky+dy[i]*b});
            ks.insert({kx+dx[i]*b,ky+dy[i]*a});
        } 
        set<pair<int,int>>qs; 
        for(int i=0;i<4;i++){
            qs.insert({qx+dx[i]*a,qy+dy[i]*b});
            qs.insert({qx+dx[i]*b,qy+dy[i]*a});
        }
        int ans=0;
        for(auto c:qs)
            if(ks.find(c)!=ks.end())ans++;
        cout<<ans<<endl;
    }
}