#include <bits/stdc++.h>
using namespace std;

#define lint long long int

bool can(lint k,lint n){
    lint p=0;lint q=n;
    while(q>0){
        if(q>=k){
            q-=k;
            q-=q/10;
            p+=k;
        }
        else break; 
    }
    return(p >= n/2);
}

lint bs(lint n){
    lint l=1;lint r=n;
    while(l<r){
        lint k=l+(r-l)/2;
        if(can(k,n))r=k;
        else l=k+1;
    }
    return l;
}
int main()
{
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   lint n;cin>>n;
   cout<<bs(n);
}