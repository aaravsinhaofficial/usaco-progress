#include <bits/stdc++.h>
using namespace std;

int n;
string cows[8] = {"Beatrice", "Belinda", "Bella", "Bessie", "Betsy", "Blue", "Buttercup", "Sue"};
string a[10], b[10];

int where(string c)
{
    for (int i = 0; i < 8; i++)
    {
        if (cows[i] == c) return i;
    }
    return -1;
}

int main()
{
    freopen("lineup.in", "r", stdin);
    freopen("lineup.out", "w", stdout);
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        string t;
        cin >> a[i];
        cin >> t >> t >> t >> t;
        cin >> b[i];
    }
    sort(cows, cows + 8);
    do
    {
        bool ok = true;
        for (int i = 0; i < n; i++)
        {
            if (abs(where(a[i]) - where(b[i])) != 1) ok = false;
        }
        if (ok)
        {
            for(int i=0;i<8;i++) cout << cows[i] << endl;
            break;
        }
    } while (next_permutation(cows, cows + 8));
    return 0;
}
