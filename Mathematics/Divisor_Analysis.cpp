#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;

int binExpIter(int a, int b) {
    int ans = 1;
    while(b) {
        if(b&1) {
            ans = (ans * 1LL * a) % MOD;
        }
        a = (a * 1LL * a) % MOD;
        b >>= 1;
    }
    return ans;
}

int modInverse(int n) {
    return binExpIter(n,MOD-2);
}

void solve() {
    int n;
    cin >> n;
    vector<pair<int,int>> factor(n);
    f(i,n) {
        int x,y;
        cin >> x >> y;
        factor[i] = {x,y};
    }
    ll num_div = 1;
    for(const auto& p : factor) {
        num_div = (num_div * (p.second+1)) % MOD;
    }
    ll sum_div = 1;
    for(const auto& p : factor) {
        int numerator = (binExpIter(p.first,p.second+1) - 1 + MOD) % MOD;
        int denominator = (modInverse(p.first - 1)) % MOD;
        ll term = (numerator * 1LL * denominator) % MOD;
        sum_div = (sum_div * term) % MOD;
    }
    ll prod_div = 1;
    bool odd = false;
    int odd_pos = -1;
    f(i,n) {
        if(factor[i].second % 2 != 0) {
            odd = true;
            odd_pos = i;
            break;
        }
    }
    if(odd) {
        ll exponents_val = 1;
        f(i,n) {
            ll count = factor[i].second + 1;
            if(i == odd_pos) {
                count /= 2;
            }
            exponents_val = (exponents_val * count) % (MOD - 1);
        }
        ll base = 1;
        for(const auto& p : factor) {
            base = (base * 1LL * binExpIter(p.first,p.second)) % MOD;
        }
        prod_div = binExpIter(base,exponents_val);
    }
    else{
        ll exponents_val = 1;
        f(i,n) {
            exponents_val = (exponents_val * (factor[i].second + 1)) % (MOD - 1);
        }
        ll base = 1;
        for(const auto& p : factor) {
            base = (base * 1LL * binExpIter(p.first,p.second/2)) % MOD;
        }
        prod_div = binExpIter(base,exponents_val);
    }
    cout << num_div << " " << sum_div << " " << prod_div << el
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