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
bool cmp(int i, int j) {
    cout << "? " << i << " " << j << endl;
    string r;
    cin >> r;
    return r == "YES";
}
void solve() {
    int n;
    cin >> n;
    vector<int> p(n);
    int val = 1;
    f(i,n) {
        p[i] = val;
        val++;
    }
    stable_sort(p.begin(), p.end(), cmp);
    vector<int> ans(n+1);
    f(i,n) {
        int idx = p[i];
        int ele = i + 1;
        ans[idx] = ele; 
    }
    cout << "!";
    h(i,1,n) {
        cout << " " << ans[i];
    }
    cout << endl;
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