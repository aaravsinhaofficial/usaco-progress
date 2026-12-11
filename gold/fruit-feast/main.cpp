#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int T, A, B;
bool dp[2][5000005];

int main() {
	freopen("feast.in","r",stdin);
	freopen("feast.out","w",stdout);
    cin >> T >> A >> B;
    dp[0][0] = true; 
    for (int i = 0; i <= T; i++) {
        if (i >= A && dp[0][i-A]) dp[0][i] = true;
        if (i >= B && dp[0][i-B]) dp[0][i] = true;
        if (dp[0][i]) dp[1][i/2] = true;
    }
    for (int i = 0; i <= T; i++) {
        if (i >= A && dp[1][i-A]) dp[1][i] = true;
        if (i >= B && dp[1][i-B]) dp[1][i] = true;
    }
    int ans = 0;
    for (int i = T; i >= 0; i--) {
        if (dp[0][i]||dp[1][i]) {
            ans = i;
            break;
        }
    }
    cout << ans << endl;
}
