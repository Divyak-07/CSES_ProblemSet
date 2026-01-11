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
    multiset<int> s;
    f(i,n) {
        int x;
        cin >> x;
        auto it = s.upper_bound(x);
        if(it != s.end()) {
            s.erase(it);
            s.insert(x);
        }
        else{
            s.insert(x);  
        }
    }
    cout << s.size() << el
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