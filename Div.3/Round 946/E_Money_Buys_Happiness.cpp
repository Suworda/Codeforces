#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

const int INF = 2e18;

void sol(){
    int n,x;
    cin>>n>>x;
    vector<int> c(n+1), h(n+1), money(n+5);
    int h_sum = 0;
    for(int i=1; i<=n; i++){
        cin>>c[i]>>h[i];
        h_sum += h[i];
        money[i+1] = money[i] + x;
    }
    vector<vector<int>> dp(n+1, vector<int>(h_sum+1, INF));

    for(int i=0; i<=n; i++) dp[i][0] = 0;

    for(int i=1; i<=n; i++){
        for(int j=0; j<=h_sum; j++){
            dp[i][j] = dp[i-1][j];
            if(j-h[i] >= 0) dp[i][j] = min(dp[i][j], dp[i-1][j-h[i]] + c[i]);
            if(money[i] < dp[i][j]) dp[i][j] = INF;
            // cout << i << ' ' << j << ' ' << dp[i][j] << '\n';
        }
    }

    int ans = 0;
    for(int i=1; i<=n; i++){
        for(int j=0; j<=h_sum; j++){
            if(x*(i-1) >= dp[i][j]) ans = max(ans, j);
        }
    }

    cout << ans << '\n';

}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t;
    cin>>t;
    while(t--) sol();

}