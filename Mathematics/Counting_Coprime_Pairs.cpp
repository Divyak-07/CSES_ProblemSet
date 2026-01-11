#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
const int MAX_VAL = 1000001;
int cnt[MAX_VAL];
int mu[MAX_VAL];
int multiples_cnt[MAX_VAL];
vector<int> primes;
bool isPrime[MAX_VAL];

void solve() {
    fill(isPrime, isPrime + MAX_VAL, true);
    isPrime[0] = isPrime[1] = false;
    mu[1] = 1;
    for(int i = 2; i < MAX_VAL; i++) {
        if(isPrime[i]) {
            primes.push_back(i);
            mu[i] = -1;
        }
        for(int p : primes) {
            if(i * p >= MAX_VAL) break;
            isPrime[i * p] = false;
            if(i % p == 0) {
                mu[i * p] = 0;
                break;
            }
            mu[i * p] = -mu[i];
        }
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    solve();
    int n;
    cin >> n;
    f(i,n) {
        int x;
        cin >> x;
        cnt[x]++;
    }
    h(i,1,MAX_VAL-1) {
        for(int j = i; j < MAX_VAL; j += i) {
            multiples_cnt[i] += cnt[j];
        }
    }
    ll ans = 0;
    h(i,1,MAX_VAL-1) {
        if(mu[i] == 0) continue;
        ll pairs = (ll)multiples_cnt[i] * (multiples_cnt[i] - 1) / 2;
        if(mu[i] == 1) ans += pairs;
        else ans -= pairs;
    }
    cout << ans << el
}