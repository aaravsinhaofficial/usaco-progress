#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define pb push_back
#define mp make_pair

const ll INF = 1e18;
int H, G;
ll hx[1005], hy[1005], gx[1005], gy[1005];
ll dp[1005][1005][2];

ll sq(ll x) { return x*x; }

int main() {
    freopen("checklist.in", "r", stdin);
    freopen("checklist.out", "w", stdout);
    cin >> H >> G;
    for (int i = 1; i <= H; i++) cin >> hx[i] >> hy[i];
    for (int i = 1; i <= G; i++) cin >> gx[i] >> gy[i];
    if (H == 1) {
        ll tot = sq(hx[1]-gx[1])+sq(hy[1]-gy[1]);
        for (int j = 2; j <= G; j++) tot += sq(gx[j]-gx[j-1])+sq(gy[j]-gy[j-1]);
        tot += sq(gx[G]-hx[1])+sq(gy[G]-hy[1]);
        cout << tot << endl;
        return 0;
    }
    for (int i = 0; i <= H; i++) {
        for (int j = 0; j <= G; j++) {
            dp[i][j][0] = INF;
            dp[i][j][1] = INF;
        }
    }
    dp[1][0][0] = 0;  
    for (int i = 1; i <= H; i++) {
        for (int j = 0; j <= G; j++) {
            if (i > 1) {
                dp[i][j][0] = min(dp[i][j][0], dp[i-1][j][0]+sq(hx[i]-hx[i-1])+sq(hy[i]-hy[i-1]));
                if (j > 0) dp[i][j][0] = min(dp[i][j][0], dp[i-1][j][1]+sq(hx[i]-gx[j])+sq(hy[i]-gy[j]));
            }
            if (j > 0) {
                dp[i][j][1] = min(dp[i][j][1], dp[i][j-1][0]+sq(hx[i]-gx[j])+sq(hy[i]-gy[j]));
                if(j>1) dp[i][j][1] = min(dp[i][j][1], dp[i][j-1][1]+sq(gx[j]-gx[j-1])+sq(gy[j]-gy[j-1]));
            }
        }
    }
    cerr << dp[H][G][0] << " " << dp[H][G][1] << endl;
    cout << dp[H][G][0] << endl;
}
