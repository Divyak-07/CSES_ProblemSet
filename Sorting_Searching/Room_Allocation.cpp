#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
typedef tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update>ordered_set;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;

struct Customer {
    int arrival, departure, id;
};

bool cmp(const Customer& a, const Customer& b) {
    if(a.arrival == b.arrival) return a.departure < b.departure;
    return a.arrival < b.arrival;
}

void solve() {
    int n;
    cin >> n;
    vector<Customer> customers(n);
    f(i,n) {
        cin >> customers[i].arrival >> customers[i].departure;
        customers[i].id = i;
    }
    sort(customers.begin(),customers.end(), cmp);
    vector<int> room(n);
    priority_queue<pair<int,int>, vector<pair<int, int>>, greater<pair<int,int>>> pq;
    int room_cnt = 0;
    f(i,n) {
        if(pq.empty() || pq.top().first >= customers[i].arrival) {
            room_cnt++;
            pq.push({customers[i].departure, room_cnt});
            room[customers[i].id] = room_cnt;
        }
        else{
            int room_id = pq.top().second;
            pq.pop();
            pq.push({customers[i].departure, room_id});
            room[customers[i].id] = room_id;
        }
    }
    cout << room_cnt << el
    f(i,n) {
        cout << room[i] << " ";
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