#include <bits/stdc++.h>
using namespace std;
#define int unsigned long long
#define ll long long

void sol(){
    int n;
    cin>>n;

    vector<int> a(n,0);
    vector<int> b(n);

    for(int i=0; i<n; i++){
        cin>>b[i];
    }

    vector<int> c(b);
    sort(c.begin(), c.end());

    if(c[0] > 0){
        cout << -1 << '\n';
        return;
    }

    int l = 0;
    int cur = 0;
    int cnt = 1;
    int mx = 0;
    int last = 0;

    for(int i=1; i<c.size(); i++){
        if(c[i] == c[i-1]){
            cnt++;
        }
        else{
            int d = c[i] - cur;

            if( d%cnt ){
                // cout << d << ' ' << cnt << ' ' << a[i-1] << ' ' << i << '\n';
                cout << -1 << '\n';
                return;
            }
            
            int x = d/cnt;
            
            if(x > 1e18){
                cout << -1 << '\n';
                return;
            }

            while(l < i){
                mx = max(mx, x);
                a[l] = x;
                l++;
            }
            cur += d;
            cnt = 1;
            last = mx;
        }
    }


    while(l < n){
        a[l] = mx+1;
        l++;
    }

    for(int i=1; i<n; i++){
        if(a[i-1] > a[i] || (c[i-1] != c[i] && a[i-1] >= a[i])){
            cout << -1 << '\n';
            return;
        }
    }
    
    map<int,int> mp;
    for(int i=0; i<n; i++){
        mp[c[i]] = a[i];
    }

    for(int i=0; i<n; i++){
        cout << mp[b[i]] << ' ';
    }
    cout << '\n';
    
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t;
    cin>>t;
    while(t--) sol();

}