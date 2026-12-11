#include <bits/stdc++.h>
using namespace std;

typedef pair<int,int> pii;
#define mp make_pair
#define pb push_back

const int MAXN = 1005;
int n;
char grid[MAXN][MAXN];
bool vis[MAXN][MAXN];
int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};
int area, perim;

void bfs(int sx, int sy) {
    queue<pii> q;
    q.push(mp(sx, sy));
    vis[sx][sy] = true;
    while (!q.empty()) {
        pii cur = q.front();
        q.pop();
        area++;
        for (int d = 0; d < 4; d++) {
            int nx = cur.first+dx[d];
            int ny = cur.second+dy[d];
            if (nx < 0 || ny < 0 || nx >= n || ny >= n || grid[nx][ny] == '.') {
                perim++;
                continue;
            }
            if (!vis[nx][ny]) {
                vis[nx][ny] = true;
                q.push(mp(nx, ny));
            }
        }
    }
}

int main() {
	freopen("perimeter.in","r",stdin);
	freopen("perimeter.out","w",stdout);
    cin >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> grid[i][j];
        }
    }
    int bestA = 0, bestP = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (grid[i][j] == '#' && !vis[i][j]) {
                area = 0;
                perim = 0;
                bfs(i, j);
                if (area > bestA || (area == bestA && perim > bestP)) {
                    bestA = area;
                    bestP = perim;
                }
            }
        }
    }
    cout << bestA << " " << bestP << endl;
}
