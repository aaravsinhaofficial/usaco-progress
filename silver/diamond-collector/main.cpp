#include <bits/stdc++.h>
using namespace std;

int n, k;
int a[50005];
int cnt[50005];
int best[50005];

int main() {
    freopen("diamond.in", "r", stdin);
    freopen("diamond.out", "w", stdout);
    cin >> n >> k;
    for (int i = 0; i < n; i++) cin >> a[i];
    sort(a, a+n);
    int r = 0;
    for (int l = 0; l < n; l++) {
        while (r < n && a[r]-a[l] <= k) r++;
        cnt[l] = r-l;
    }
    for (int i = n-1; i >= 0; i--) {
        best[i] = max(best[i+1], cnt[i]);
    }
    int ans = 0;
    for(int i=0;i<n;i++){
        ans = max(ans, cnt[i]+best[i+cnt[i]]);
    }
    cout << ans << endl;
    return 0;
}
