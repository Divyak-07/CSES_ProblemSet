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
    int n;
    cin >> n;
    vector<ll> a(n);
    f(i,n) cin >> a[i];
    ll cur_sum = a[0];
    ll mx_sum = a[0];
    h(i,1,n-1) {
        cur_sum = max(a[i],cur_sum+a[i]);
        mx_sum = max(mx_sum,cur_sum);
    }
    cout << mx_sum << el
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