#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i = 0; i < n; i++)
#define h(i,a,b) for(int i = a; i <= b; i++)
#define d(i,a,b) for(int i = a; i >= b; i--)
#define el '\n';
const int MOD = 1e9 + 7;
const int N = 2e5 + 10;

struct Point {
    ll x, y;
};

ll cross(const Point &a, const Point &b, const Point &c) {
    ll x1 = b.x - a.x;
    ll y1 = b.y - a.y;
    ll x2 = c.x - a.x;
    ll y2 = c.y - a.y;
    return x1 * y2 - y1 * x2;
}

int sign(ll v) {
    if (v > 0) return 1;
    if (v < 0) return -1;
    return 0;
}

bool onSegment(const Point &a, const Point &b, const Point &p) {
    return (min(a.x, b.x) <= p.x && p.x <= max(a.x, b.x) &&
            min(a.y, b.y) <= p.y && p.y <= max(a.y, b.y));
}

bool segmentsIntersect(const Point &p1, const Point &p2,const Point &p3, const Point &p4) {
    ll c1 = cross(p1, p2, p3);
    ll c2 = cross(p1, p2, p4);
    ll c3 = cross(p3, p4, p1);
    ll c4 = cross(p3, p4, p2); 
    
    int o1 = sign(c1);
    int o2 = sign(c2);
    int o3 = sign(c3);
    int o4 = sign(c4);

    if (o1 * o2 < 0 && o3 * o4 < 0)
        return true;

    if (o1 == 0 && onSegment(p1, p2, p3)) return true;
    if (o2 == 0 && onSegment(p1, p2, p4)) return true;
    if (o3 == 0 && onSegment(p3, p4, p1)) return true;
    if (o4 == 0 && onSegment(p3, p4, p2)) return true;

    return false;
}

void solve() {
    Point p1, p2, p3, p4;
    cin >> p1.x >> p1.y >> p2.x >> p2.y >> p3.x >> p3.y >> p4.x >> p4.y;
    if (segmentsIntersect(p1, p2, p3, p4))
        cout << "YES\n";
    else
        cout << "NO\n";
    return;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--) {
        solve();
    }
}