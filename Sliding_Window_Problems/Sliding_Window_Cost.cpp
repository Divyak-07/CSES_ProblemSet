#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i, n) for (int i = 0; i < n; i++)
#define h(i, a, b) for (int i = a; i <= b; i++)
#define d(i, a, b) for (int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    f(i, n) cin >> a[i];
    multiset<int> low,high;
    auto median_pos = (k + 1) / 2;
    ll sumL = 0, sumH = 0;
    auto rebalance = [&]() {
        while((int)low.size() > median_pos) {
            auto it = prev(low.end());
            sumL -= *it;
            high.insert(*it);
            low.erase(it);
            sumH += *it;
        }
        while((int)low.size() < median_pos) {
            auto it = high.begin();
            if(it == high.end()) break;
            sumH -= *it;
            low.insert(*it);
            high.erase(it);
            sumL += *it;
        }
    };
    auto insert_val = [&](int x) {
        if(low.empty() || x <= *prev(low.end())) {
            low.insert(x);
            sumL += x;
        }
        else {
            high.insert(x);
            sumH += x;
        }
        rebalance();
    };
    auto erase_val = [&](int x) {
        auto it = low.find(x);
        if(it != low.end()) {
            low.erase(it);
            sumL -= x; 
        }
        else {
            it = high.find(x);
            if(it != high.end()) {
                high.erase(it);
                sumH -= x;
            }
        }
        rebalance();
    };
    auto window_cost = [&]() {
        int med = *prev(low.end());
        int szL = low.size();
        int szH = high.size();
        return med * szL - sumL + sumH - med*szH;
    };

    f(i,k) insert_val(a[i]);
    cout << window_cost() << " ";
    f(i,n-k) {
        insert_val(a[i+k]);
        erase_val(a[i]);
        cout << window_cost() << " ";
    }
    return;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t = 1;
    while (t--)
    {
        solve();
    }
}