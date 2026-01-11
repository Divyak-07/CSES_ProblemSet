#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;
const int MAX_NODES = 6000005;
const int MAX_BITS = 29;
int trie[MAX_NODES][2];
int node_cnt = 1;

void insert(int num) {
    int cur = 1;
    d(i,MAX_BITS,0) {
        int bit = (num >> i) & 1;
        if(!trie[cur][bit]) {
            node_cnt++;
            trie[cur][bit] = node_cnt;
        }
        cur = trie[cur][bit];
    }
}
int query(int num) {
    int cur = 1;
    int cur_xor = 0;
    d(i,MAX_BITS,0) {
        int bit = (num >> i) & 1;
        int desired = 1 - bit;
        if(trie[cur][desired]) {
            cur_xor += (1 << i);
            cur = trie[cur][desired];
        }
        else{
            cur = trie[cur][bit];
        }
    }
    return cur_xor;
}
void solve() {
    int n;
    cin >> n;
    int cur_prefix = 0;
    int max_val = 0;
    insert(0);
    f(i,n) {
        int x;
        cin >> x;
        cur_prefix ^= x;
        max_val = max(max_val,query(cur_prefix));
        insert(cur_prefix);
    }
    cout << max_val << el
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