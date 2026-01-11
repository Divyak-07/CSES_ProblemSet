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
bool vis[N];
vector<int> bridges;
void dfs(int u) {
    vis[u] = true;
    for(int v : g[u]) {
        if(!vis[v]) {
            dfs(v);
        }
    }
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
        if(!vis[i]) {
            bridges.push_back(i);
            dfs(i);
        }
    }
    int new_roads = bridges.size() - 1;
    cout << new_roads << el
    f(i,new_roads) {
        cout << bridges[i] << " " << bridges[i+1] << el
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