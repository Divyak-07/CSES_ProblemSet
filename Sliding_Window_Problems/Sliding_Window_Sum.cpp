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
    ll n,k;
    cin >> n >> k;
    ll x,a,b,c;
    cin >> x >> a >> b >> c;
    vector<ll> arr(n);
    arr[0] = x;
    h(i,1,n-1) {
        arr[i] = (a * arr[i-1] + b) % c;
    }
    ll cur_sum = 0;
    f(i,k) {
        cur_sum += arr[i];
    }
    ll res_xor = cur_sum;
    f(i,n-k) {
        cur_sum -= arr[i];
        cur_sum += arr[i+k];
        res_xor ^= cur_sum;
    }
    cout << res_xor << el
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