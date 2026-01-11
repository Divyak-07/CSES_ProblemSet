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
    vector<int> a(n);
    vector<int>cnt(1e6+1,0);
    f(i,n) {
        cin >> a[i];
        cnt[a[i]]++;
    }
    d(i,1000000,1) {
        int k = 0;
        for(int j = i; j <= 1000000; j += i) {
            k += cnt[j];
        }
        if(k >= 2) {
            cout << i << el
            return;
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