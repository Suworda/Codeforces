#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

int phi(int n){
    int rst = n;
    int x = n;
    for(int i=2; i*i<=x; i++){
        if(x % i == 0) rst -= rst/i;
        while(x % i == 0) x /= i;
    }

    if(x > 1) return rst - rst/x;
    else return rst;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--){
        int a, m;
        cin >> a >> m;
        int g = gcd(a, m);

        a /= g;
        m /= g;

        cout << phi(m) << '\n';
    }

}