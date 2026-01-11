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
int diff[N];
int ans[N];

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
    if(depth[a] < depth[b]) swap(a, b);
    int k = depth[a] - depth[b];
    f(i,LOG) {
        if((k >> i) & 1) {
            a = up[a][i];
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
void dfs_sum(int u, int p) {
    for(int v : g[u]) {
        if(v != p) {
            dfs_sum(v, u);
            diff[u] += diff[v];
        }
    }
    ans[u] = diff[u];
}
void solve() {
    int n,m;
    cin >> n >> m;
    f(i,n-1) {
        int x,y;
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    dfs(1,0,0);
    h(j,1,LOG-1) {
        h(i,1,n) {
            if (up[i][j-1] != 0) {
                up[i][j] = up[up[i][j-1]][j-1];
            } else {
                up[i][j] = 0;
            }
        }
    }
    while(m--) {
        int a,b;
        cin >> a >> b;
        int lca = get_lca(a,b);
        diff[a]++;
        diff[b]++;
        diff[lca]--;
        int par_lca = up[lca][0];
        diff[par_lca]--;
    }
    dfs_sum(1,0);
    h(i,1,n) {
        cout << ans[i] << " ";
    }
    return;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t = 1;
    while(t--) {
        solve();
    }
}