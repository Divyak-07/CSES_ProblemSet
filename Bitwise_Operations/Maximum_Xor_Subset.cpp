#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
const int MAX_BITS = 30;
void solve() {
    int n;
    cin >> n;
    int basis[MAX_BITS] = {0};
    f(i,n) {
        int x;
        cin >> x;
        d(bit, MAX_BITS-1,0) {
            if((x >> bit) & 1) {
                if(!basis[bit]) {
                    basis[bit] = x;
                    break;
                }
                x ^= basis[bit];
            }
        }
    }
    int max_xor = 0;
    d(bit,MAX_BITS-1,0) {
        if(!basis[bit]) continue;
        if((max_xor ^ basis[bit]) > max_xor) {
            max_xor ^= basis[bit];
        }
    }
    cout << max_xor << el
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