#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

void sol(){
    int n,k;
    cin>>n>>k;
    vector<int> dp(n+2,1e18), p(k+2,0);
    for(int i=0; i<k; i++){
        cin>>p[i];
    }

    for(int i=0; i<k; i++){
        int t;
        cin>>t;
        dp[p[i]] = t;
    }

    for(int i=1; i<=n; i++){
        dp[i] = min({dp[i], dp[i-1]+1, dp[i+1]+1});
    }
    for(int i=n; i>=1; i--){
        dp[i] = min({dp[i], dp[i-1]+1, dp[i+1]+1});
    }

    for(int i=1; i<=n; i++) cout << dp[i] << ' ';
    cout << '\n';
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t;
    cin>>t;
    while(t--) sol();

}