#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

void sol(){
    int n;
    cin>>n;
    string s,t;
    cin>>s>>t;
    int scnt1 = 0;
    int scnt2 = 0;
    int tcnt1 = 0;
    int tcnt2 = 0;
    for(int i=0; i<n; i++){
        scnt1 += (i%2 == 1 && s[i] == '1');
        scnt2 += (i%2 == 0 && s[i] == '1');
    }
    for(int i=0; i<n; i++){
        tcnt1 += (i%2 == 1 && t[i] == '1');
        tcnt2 += (i%2 == 0 && t[i] == '1');
    }

    if(scnt1 == tcnt1 && scnt2 == tcnt2) cout << "yes\n";
    else cout << "no\n";
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t;
    cin>>t;
    while(t--) sol();

}