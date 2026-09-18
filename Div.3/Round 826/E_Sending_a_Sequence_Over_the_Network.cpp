#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

void sol(){
    int n;
    cin>>n;
    vector<int> a(n+1);
    vector<bool> dp(n+1);
    for(int i=1; i<=n; i++) cin>>a[i];

    dp[0] = 1;
    for(int i=1; i<=n; i++){
        if(i-a[i]-1 >= 0 && dp[i-a[i]-1]) dp[i] = 1;
        if(dp[i-1] && i+a[i] <= n) dp[i+a[i]] = 1;
    }

    cout << (dp[n] ? "YES" : "NO") << '\n';

}

signed main(){
    // ios::sync_with_stdio(false);
    // cin.tie(0);
    
    int t;
    cin>>t;
    while(t--) sol();

}