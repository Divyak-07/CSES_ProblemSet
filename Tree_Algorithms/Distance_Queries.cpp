#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
const int LOG = 20;
vector<int> g[N];
int up[N][LOG];
int depth[N];

void dfs(int u, int p, int d) {
    depth[u] = d;
    up[u][0] = p;
    for(int v : g[u]) {
        if(v != p) {
            dfs(v, u, d + 1);
        }
    }
}
int get_lca(int a, int b) {
    if(depth[a] < depth[b]) swap(a,b);
    int k = depth[a] - depth[b];
    f(j,LOG) {
        if((k >> j) & 1) {
            a = up[a][j];
        }
    }
    if(a == b) return a;
    d(i,LOG-1,0) {
        if(up[a][i] != up[b][i]) {
            a = up[a][i];
            b = up[b][i];
        }
    }
    return up[a][0];
}
int get_dist(int a, int b) {
    int lca = get_lca(a,b);
    return depth[a] + depth[b] - 2 * depth[lca]; 
}
void solve() {
    int n,q;
    cin >> n >> q;
    h(i,0,n) g[i].clear();
    f(i,n-1) {
        int x,y;
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    dfs(1,0,0);
    h(j,1,LOG-1) {
        h(i,1,n) {
            if(up[i][j-1] != 0) {
                up[i][j] = up[up[i][j-1]][j-1];
            }
            else up[i][j] = 0;
        }
    }
    while(q--) {
        int a,b;
        cin >> a >> b;
        cout << get_dist(a,b) << el
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t = 1;
    while(t--) {
        solve();
    }
}