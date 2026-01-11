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
struct Range {
    int l,r,index;
};
bool cmp(const Range &a, const Range &b) {
    if(a.l == b.l) {
        return a.r > b.r;
    }
    return a.l < b.l;
}
void solve() {
    int n;
    cin >> n;
    vector<Range> ranges(n);
    f(i,n) {
        cin >> ranges[i].l >> ranges[i].r;
        ranges[i].index = i;
    }
    sort(ranges.begin(), ranges.end(), cmp);
    vector<int> b(n);
    vector<int> c(n);
    ordered_set s;
    d(i,n-1,0) {
        b[ranges[i].index] = s.order_of_key({ranges[i].r, 2000000000});
        s.insert({ranges[i].r, i});
    }
    s.clear();
    f(i,n) {
        int ele = s.order_of_key({ranges[i].r,-1});
        c[ranges[i].index] = s.size() - ele;
        s.insert({ranges[i].r,i});
    }
    f(i,n) {
        cout << b[i] << " ";
    }
    cout << "\n";
    f(i,n) {
        cout << c[i] << " ";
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