#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
void solve() {
    int n, m;
    cin >> n >> m;
    vector<int> v(n);
    vector<int> pos(n+1);
    f(i,n) {
        cin >> v[i];
        pos[v[i]] = i;
    }
    ll ans = 1;
    h(i,1,n-1) {
        if(pos[i] > pos[i+1]) {
            ans++;
        }
    }
    while(m--) {
        int a,b;
        cin >> a >> b;
        int r = v[a-1];
        int p = v[b-1];
        set<pair<int,int>> s;
        if(r > 1) s.insert({r-1,r});
        if(r < n) s.insert({r,r+1});
        if(p > 1) s.insert({p-1,p});
        if(p < n) s.insert({p,p+1});
        for(auto it : s) {
            if(pos[it.first] > pos[it.second]) {
                ans--;
            }
        }
        swap(v[a-1],v[b-1]);
        pos[r] = b-1;
        pos[p] = a-1;
        for(auto it : s) {
            if(pos[it.first] > pos[it.second]) ans++;
        }
        cout << ans << el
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