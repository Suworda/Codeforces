#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

int dr[] = {1, 0, -1, 0};
int dc[] = {0, 1, 0, -1};

int ans = 0;

bool in(int r, int c, int n, int m){
    return r < n && c < m && r >= 0 && c >= 0;
}

struct DSU{
    int N, n, m, cnt;
    vector<int> fa, sz;
    vector<int> changed;

    DSU(int _n, int _m): n(_n), m(_m), N((_n+1)*(_m+1)), cnt(N), fa(N+1), sz(N+1){
        iota(fa.begin(), fa.end(), 0);
    }

    int find_p(int x){
        if(fa[x] == x) return x;
        return find_p(fa[x]);
    }

    bool merge(int a, int b){
        int pa = find_p(a);
        int pb = find_p(b);

        if(pa == pb || sz[pa] == 0 || sz[pb] == 0) return false;
        if(sz[pb] > sz[pa]) swap(pa, pb);
        
        cnt--;
        sz[pa] += sz[pb];
        
        fa[pb] = pa;

        changed.push_back(pa);
        changed.push_back(pb);

        return true;
    }

    int size(int x){
        return sz[find_p(x)];
    }

    void upd(int r, int c, int ty, DSU &ori_dsu){
        int x = r*m + c;
        ans = max(ans, size(x));
        if(ty == 1){
            for(int dir=0; dir<4; dir++){
                int nr = r+dr[dir];
                int nc = c+dc[dir];

                if(!in(nr, nc, n, m)) continue;

                int y = nr*m + nc;
                merge(x, y);
                ans = max({ans, size(x), size(y)});
            }
        }
    }

    void recovery(DSU &ori_dsu){
        for(int x: changed){
            sz[x] = ori_dsu.sz[x];
            fa[x] = ori_dsu.fa[x];
        }
        changed.clear();
    }

};

void sol(){
    int n, m;
    cin >> n >> m;
    ans = 0;

    vector<string> ori_a(n, string(m, 'X'));
    DSU ori_dsu(n, m);

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin >> ori_a[i][j];
            if(ori_a[i][j] == '#'){
                ori_dsu.sz[i*m + j] = 1;
            }
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(ori_a[i][j] == '#'){
                ori_dsu.upd(i, j, 1, ori_dsu);
            }
            
        }
    }

    auto dsu = ori_dsu;
    auto a = ori_a;
    
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            int x = i*m+j;
            if(dsu.sz[x] == 0) dsu.sz[x] = 1;
        }
        for(int j=0; j<m; j++){
            dsu.upd(i, j, 1, ori_dsu);
        }
        
        dsu.recovery(ori_dsu);
        
    }

    for(int j=0; j<m; j++){
        for(int i=0; i<n; i++){
            int x = i*m+j;
            if(dsu.sz[x] == 0) dsu.sz[x] = 1;
        }

        for(int i=0; i<n; i++){
            dsu.upd(i, j, 1, ori_dsu);
        }

        dsu.recovery(ori_dsu);
    }
    

    cout << ans << '\n';
    
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t;
    cin >> t;
    while(t--) sol();

}