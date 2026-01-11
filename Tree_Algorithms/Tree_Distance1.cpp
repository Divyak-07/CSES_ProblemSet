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
int depth[N];
int depth2[N];

void dfs(int v, int par=-1) {
    for(int child : g[v]) {
        if(child == par) continue;
        depth[child] = depth[v] + 1;
        dfs(child,v);
    }
}
void dfs2(int v, int par=-1) {
    for(int child : g[v]) {
        if(child == par) continue;
        depth2[child] = depth2[v] + 1;
        dfs2(child,v);
    }
}
void solve() {
    int n;
    cin >> n;
    f(i,n-1) {
        int x,y;
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    dfs(1);
    int mx_depth = -1;
    int mx_d_node1 = -1;
    h(i,1,n) {
        if(mx_depth < depth[i]) {
            mx_depth = depth[i];
            mx_d_node1 = i;
        }
        depth[i] = 0;
    }
    dfs(mx_d_node1);
    mx_depth = -1;
    int mx_d_node2 = -1;
    h(i,1,n) {
        if(mx_depth < depth[i]) {
            mx_depth = depth[i];
            mx_d_node2 = i;
        }
    }
    dfs2(mx_d_node2);
    h(i,1,n) {
        cout << max(depth[i],depth2[i]) << " ";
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