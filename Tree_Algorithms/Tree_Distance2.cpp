#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
vector<int> g[N];
ll sz[N];
ll ans[N];
int n;

void dfs1(int u, int p, int depth) {
    ans[1] += depth;
    sz[u] = 1;
    for(int v : g[u]) {
        if(v == p) continue;
        dfs1(v, u, depth + 1);
        sz[u] += sz[v];
    }
}
void dfs2(int u, int p) {
    for(int v : g[u]) {
        if(v == p) continue;
        ans[v] = ans[u] + n - 2*sz[v];
        dfs2(v,u);
    }
}

void solve() {
    cin >> n;
    f(i,n-1) {
        int x,y;
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    dfs1(1,0,0);
    dfs2(1,0);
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