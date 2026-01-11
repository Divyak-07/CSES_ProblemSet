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
    int n,k;
    cin >> n >> k;
    vector<int> a(n);
    f(i,n) cin >> a[i];
    vector<int> cnt(k+1,0);
    set<int> s;
    f(i,k+1) {
        s.insert(i);
    }
    auto add = [&](int x) {
        if(x <= k) {
            cnt[x]++;
            if(cnt[x] == 1) {
                s.erase(x);
            }
        }
    };
    auto remove = [&](int x) {
        if(x <= k) {
            cnt[x]--;
            if(cnt[x] == 0) {
                s.insert(x);
            }
        }
    };
    f(i,k) {
        add(a[i]);
    }
    cout << *s.begin() << " ";
    f(i,n-k) {
        remove(a[i]);
        add(a[i+k]);
        cout << *s.begin() << " ";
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