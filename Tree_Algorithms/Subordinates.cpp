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
int sub[N];

int dfs(int vertex) {
    int cnt = 0;
    for(int v : g[vertex]) {
        cnt += 1 + dfs(v);
    }
    sub[vertex] = cnt;
    return cnt;
}

void solve(){
    int n;
    cin >> n;
    h(i,2,n) {
        int x;
        cin >> x;
        g[x].push_back(i);
    }
    dfs(1);
    h(i,1,n) {
        cout << sub[i] << " ";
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