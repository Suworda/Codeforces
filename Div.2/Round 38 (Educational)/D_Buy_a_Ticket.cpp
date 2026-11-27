#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
using pii = pair<int,int>;
const ll INF = 4e18;

struct Graph{
    int n;
    vector<vector<pii>> nxt;

    Graph(int _n): n(_n), nxt(n+1) {}

    void add_edge(int a, int b, int c){
        nxt[a].push_back({b, c});
        nxt[b].push_back({a, c});
    }

    vector<int> get_dis(){
        vector<bool> vis(n+1);
        vector<int> dis(n+1);

        priority_queue<pii, vector<pii>, greater<>> pq;
        pq.push({0,0});

        while(pq.size()){
            auto [cur, u] = pq.top(); pq.pop();
            if(vis[u]) continue;

            vis[u] = 1;
            dis[u] = cur;
            
            for(auto [v, w]: nxt[u]){
                pq.push({cur+w, v});
            }
        }

        return dis;
    }
};

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int n, m;
    cin >> n >> m;
    Graph g(n);

    while(m--){
        int a, b, c;
        cin >> a >> b >> c;
        g.add_edge(a, b, c*2);
    }

    for(int i=1; i<=n; i++){
        int x;
        cin >> x;
        g.add_edge(0, i, x);
    }

    auto ans = g.get_dis();

    for(int i=1; i<=n; i++) cout << ans[i] << ' ' ;
    cout << '\n';


}