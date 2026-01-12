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
bool cmp(const pair<int,int> &a, const pair<int,int> &b) {
    if(a.second != b.second) {
        return a.second < b.second;
    } 
    else return a.first < b.first;
}
void solve() {
    int n,k;
    cin >> n >> k;
    vector<pair<int,int>> a(n);
    f(i,n) {
        int x,y;
        cin >> x >> y;
        a[i].first = x;
        a[i].second = y;
    }
    sort(a.begin(),a.end(),cmp);
    multiset<int> s;
    f(i,k) s.insert(0);
    int cnt = 0;
    f(i,n) {
        auto it = s.upper_bound(a[i].first);
        if(it != s.begin()) {
            --it;
            s.erase(it);
            s.insert(a[i].second);
            cnt++;
        }
    }
    cout << cnt << el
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