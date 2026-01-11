#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
struct Node {
    ll val;
    ll agg_or;
};
void solve() {
    int n,k;
    cin >> n >> k;
    ll x,a,b,c;
    cin >> x >> a >> b >> c;
    vector<ll> arr(n);
    arr[0] = x;
    h(i,1,n-1) {
        arr[i] = (a * arr[i-1] + b) % c;
    }
    vector<Node> s1;
    vector<Node> s2;
    s1.reserve(k);
    s2.reserve(k);
    ll xor_sum = 0;
    f(i,n) {
        ll new_val = arr[i];
        ll new_agg = new_val;
        if(!s1.empty()) {
            new_agg |= s1.back().agg_or;
        }
        s1.push_back({new_val, new_agg});
        if(s1.size() + s2.size() > k) {
            if(s2.empty()) {
                while(!s1.empty()) {
                    ll val = s1.back().val;
                    s1.pop_back();
                    ll agg = val;
                    if(!s2.empty()) {
                        agg |= s2.back().agg_or;
                    }
                    s2.push_back({val, agg});
                }
            }
            s2.pop_back();
        }
        if(i >= k-1) {
            int cur_or = 0;
            if(!s1.empty()) cur_or |= s1.back().agg_or;
            if(!s2.empty()) cur_or |= s2.back().agg_or;
            xor_sum ^= cur_or;
        }
    }
    cout << xor_sum << el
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