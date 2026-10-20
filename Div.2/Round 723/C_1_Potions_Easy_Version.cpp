#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

int n;
int a[2005];
int dp[2005][2005];

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    cin>>n;
    for(int i=1; i<=n; i++) cin>>a[i];
    for(int i=0; i<=n; i++){
        for(int j=0; j<=n; j++){
            dp[i][j] = -2e18;
        }
    }
    for(int i=0; i<=n; i++) dp[i][0] = 0;

    for(int i=1; i<=n; i++){
        for(int j=0; j<=i; j++){
            dp[i][j] = dp[i-1][j];
            if(j-1 >= 0) dp[i][j] = max(dp[i][j], dp[i-1][j-1] + a[i]);
            if(dp[i][j] < 0) dp[i][j] = -2e18;
            // cout << dp[i][j] << ' ';
        }
        // cout << '\n';
    }


    int ans = 0;
    for(int i=1; i<=n; i++){
        // cout << dp[n][i] << '\n';
        if(dp[n][i] >= 0)ans = max(ans, i);
    }

    cout << ans << '\n';

}