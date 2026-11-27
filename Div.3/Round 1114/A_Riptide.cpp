#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

void sol(){
    int a[3];
    cin>>a[0]>>a[1]>>a[2];
    int ans = 0;
    while(1){
        sort(a,a+3);
        if(a[0] == a[1] || a[1] == a[2]) break;
        a[0]++;
        a[2]--;
        ans++;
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