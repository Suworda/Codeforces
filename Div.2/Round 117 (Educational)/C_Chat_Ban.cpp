#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define int long long
#define ull unsigned long long

ll k,x;

bool valid(ll m){
    if(m >= 2*k-1) return true;

    if(m<=k){
        return m*(m+1)/2 >= x;
    }else{
        return k*k - (2*k-1-m)*(2*k-m)/2 >= x;
    }
}

void sol(){
    cin>>k>>x;
    ll l=0, r=2*k-1, ans=-1;
    while(l<=r){
        //cout<<l<<' '<<r<<'\n';
        int m = (l+r)/2;
        if(valid(m)){
            ans = m;
            r = m-1;
        }else{
            l = m+1;
        }
    }

    cout<<ans<<'\n';
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t;
    cin>>t;
    while(t--) sol();

}