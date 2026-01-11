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
    ll x,n;
    cin >> x >> n;
    set<int> s1;
    s1.insert(0);
    s1.insert(x);
    multiset<int> s2;
    s2.insert(x);
    f(i,n) {
        int y;
        cin >> y;
        auto it = s1.upper_bound(y);
        int r = *it;
        it--;
        int l = *it;
        s2.erase(s2.find(r-l));
        s2.insert(y-l);
        s2.insert(r-y);
        s1.insert(y);
        cout << *s2.rbegin() << " ";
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