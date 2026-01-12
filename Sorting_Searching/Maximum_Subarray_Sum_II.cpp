#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
typedef tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update>ordered_set;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
void solve() {
    int n,a,b;
    cin >> n >> a >> b;
    vector<ll> pre(n+1,0);
    h(i,1,n) {
        int x;
        cin >> x;
        pre[i] = pre[i-1] + x;
    }
    ll mx = -2e18;
    deque<int> dq;
    h(i,a,n) {
        int j = i - a;
        while(!dq.empty() && pre[dq.back()] >= pre[j]) dq.pop_back();
        dq.push_back(j);
        if(dq.front() < i-b) dq.pop_front();
        mx = max(mx,pre[i]-pre[dq.front()]);
    }
    cout << mx << el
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