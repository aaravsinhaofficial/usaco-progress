#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;

int n;
int a[105], b[105], g[105];

int main()
{
    freopen("shell.in", "r", stdin);
    freopen("shell.out", "w", stdout);
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i] >> b[i] >> g[i];
    }
    int best = 0;
    for (int start = 1; start <= 3; start++)
    {
        int pos = start;
        int cnt = 0;  
        for (int i = 0; i < n; i++)
        {
            if (pos == a[i]) pos = b[i];
            else if (pos == b[i]) pos = a[i];
            if(pos==g[i]) cnt++;
        }
        if (cnt > best) best = cnt;
    }
    cout << best << endl;
    return 0;
}
