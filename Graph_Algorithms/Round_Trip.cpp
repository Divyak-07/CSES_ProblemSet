#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 1e5 + 5;
vector<int> g[N];
vector<int> par(N);
vector<bool> vis(N,false);
int cycle_start = -1, cycle_end = -1;

bool dfs(int u, int p) {
    vis[u] = true;
    par[u] = p;
    for(int v : g[u]) {
        if(v == p) continue;
        if(vis[v]) {
            cycle_end = u;
            cycle_start = v;
            return true;
        }
        if(!vis[v]) {
            if(dfs(v,u)) return true;
        }
    }
    return false;
}
void solve() {
    int n,m;
    cin >> n >> m;
    f(i,m) {
        int x,y;
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    h(i,1,n) {
        if(!vis[i] && cycle_start == -1) {
            if(dfs(i,-1)) break;
        }
    }
    if(cycle_start == -1) {
        cout << "IMPOSSIBLE" << el
    }
    else{
        vector<int> cycle;
        cycle.push_back(cycle_start);
        for(int v = cycle_end; v != cycle_start; v = par[v]) {
            cycle.push_back(v);
        }
        cycle.push_back(cycle_start);
        cout << cycle.size() << el
        f(i,(int)cycle.size()) {
            cout << cycle[i] << " ";
        }
        cout << "\n";
        return;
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