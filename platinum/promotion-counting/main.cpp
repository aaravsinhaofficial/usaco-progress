#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int,int> pii;
#define pb push_back
#define mp make_pair
#define f first
#define s second

const int MAXN = 100005;

int n;
pii cows[MAXN];
int par[MAXN];
vector<int> kids[MAXN];
int ord[MAXN], pos[MAXN], sz[MAXN];
int stk[MAXN], top;
int bit[MAXN];
int ans[MAXN];

void upd(int i) {
	for (i++; i <= n; i += i&-i) bit[i]++;
}

int qry(int i) {
	int r = 0;
	for (; i > 0; i -= i&-i) r += bit[i];
	return r;
}

int main() {
	freopen("promote.in", "r", stdin);
	freopen("promote.out", "w", stdout);
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) {
		scanf("%d", &cows[i].f);
		cows[i].s = i;
	}
	for(int i=2;i<=n;i++) {
		scanf("%d", &par[i]);
		kids[par[i]].pb(i);
	}
	int cnt = 0; 
	stk[top++] = 1;
	while (top > 0) {
		int u = stk[--top];
		pos[u] = cnt;
		ord[cnt++] = u;
		sz[u] = 1;
		for (int i = 0; i < kids[u].size(); i++) stk[top++] = kids[u][i];
	}
	for (int i = n-1; i >= 1; i--) {
		int u = ord[i];
		sz[par[u]] += sz[u];
	}
	sort(cows+1, cows+n+1);
	for (int i = n; i >= 1; i--) {
		int u = cows[i].s;
		ans[u] = qry(pos[u]+sz[u])-qry(pos[u]);
		upd(pos[u]);
	}
	for (int i = 1; i <= n; i++) printf("%d\n", ans[i]);
	return 0;
}
