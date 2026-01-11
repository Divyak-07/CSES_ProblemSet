#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el "\n";
const int MOD = 1e9 + 7;
const int N = 1e6 + 10;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    vector<ll> oneblock(N);
    vector<ll> twoblock(N);
    oneblock[1] = twoblock[1] = 1;
    h(i,2,N-1) {
    	oneblock[i] = (2 * oneblock[i-1] + twoblock[i-1]) % MOD;
    	twoblock[i] = (4 * twoblock[i-1] + oneblock[i-1]) % MOD;
    }

    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        cout << (oneblock[n] + twoblock[n]) % MOD << el
    }
}