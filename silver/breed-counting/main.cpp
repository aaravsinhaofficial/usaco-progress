#include <iostream>
#include <cstdio>
using namespace std;

const int MAXN = 100005;
int n, q;
int pre[MAXN][4];

int main() {
    freopen("bcount.in", "r", stdin);
    freopen("bcount.out", "w", stdout);
    scanf("%d %d", &n, &q);
    for (int i = 1; i <= n; i++) {
        int x;
        scanf("%d", &x); 
        for (int j = 1; j <= 3; j++) pre[i][j] = pre[i-1][j];
        pre[i][x]++;
    }
    for(int i=0;i<q;i++) {
        int a, b;
        scanf("%d %d", &a, &b);
        printf("%d %d %d\n", pre[b][1]-pre[a-1][1], pre[b][2]-pre[a-1][2], pre[b][3]-pre[a-1][3]);
    }
    return 0;
}
