#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
bool cmp(pair<pair<int,int>,int> a, pair<pair<int,int>,int> b) {
    if (a.first.first != b.first.first) {
        return a.first.first < b.first.first; 
    }
    return a.first.second > b.first.second;   
}
void solve() {
    int n;
    cin >> n;
    vector<pair<pair<int,int>,int>> a;
    h(i,1,n) {
        int x,y;
        cin >> x >> y;
        a.push_back({{x,y},i});
    }
    sort(a.begin(),a.end(),cmp);
    vector<pair<int,int>> b;
    vector<pair<int,int>> c;
    int mx = a[0].first.second;
    b.push_back({a[0].second,0});
    h(i,1,n-1) {
        if(a[i].first.second <= mx) {
            b.push_back({a[i].second,1});
        }
        else{
            b.push_back({a[i].second,0});
        }
        mx = max(mx,a[i].first.second);
    }
    mx = a[n-1].first.second;
    c.push_back({a[n-1].second,0});
    d(i,n-2,0) {
        if(a[i].first.second >= mx) {
            c.push_back({a[i].second,1});
        }
        else{
            c.push_back({a[i].second,0});
        }
        mx = min(mx,a[i].first.second);
    }
    sort(b.begin(),b.end());
    sort(c.begin(),c.end());
    f(i,n) {
        cout << c[i].second << " ";
    }
    cout << "\n";
    f(i,n) {
        cout << b[i].second << " ";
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