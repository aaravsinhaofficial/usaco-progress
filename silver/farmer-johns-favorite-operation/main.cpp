#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back

void solve() {
    int n;
    ll m;
    cin >> n >> m;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        a[i] %= m;
    }
    sort(a.begin(), a.end());
    for (int i = 0; i < n; i++) a.pb(a[i]+m);
    vector<ll> pre(2*n+1);
    for (int i = 0; i < 2*n; i++) pre[i+1] = pre[i]+a[i];
    ll ans = 1e18;
    for(int i=0;i<n;i++) {
        int mid = i+n/2;
        ll x = a[mid];
        ll lft = x*(mid-i)-(pre[mid]-pre[i]);
        ll rgt = (pre[i+n]-pre[mid])-x*(i+n-mid);
        ans = min(ans, lft+rgt);
    }
    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) solve();
}
