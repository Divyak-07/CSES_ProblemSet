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
    int n,m;
    cin >> n >> m;
    vector<ll> p(n);
    vector<ll> t(m);
    f(i,n) cin >> p[i];
    f(i,m) cin >> t[i];
    multiset<int,greater<int>>s;
    f(i,n) {
        s.insert(p[i]);
    }
    f(i,m) {
        auto it = s.lower_bound(t[i]);
        if(it == s.end()) cout << - 1 << el
        else{
            cout << *it << el
            s.erase(it);
        }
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