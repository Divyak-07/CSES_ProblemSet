#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 1e7 + 10;
ll q[N];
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
    ll xor_sum = 0;
    int head = 0;
    int tail = 0;
    f(i,n) {
        while(head < tail && arr[q[tail-1]] >= arr[i]) {
            tail--;
        }
        q[tail++] = i;
        if(q[head] <= i - k) head++;
        if(i >= k-1) {
            xor_sum ^= arr[q[head]];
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