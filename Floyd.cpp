#include <bits/stdc++.h>
using namespace std;
// FLOYD

const int maxn = 1001;
int n, s, t, dist[maxn][maxn];

void floyd()
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (i == j)
                dist[i][j] = 0;
            else
                dist[i][j] = 1e9;
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            for (int k = 1; k <= n; k++)
            {
                if (dist[i][k] < 1e9 and dist[k][j] < 1e9)
                {
                    dist[i][j] = min(dist[j][j], dist[i][k] + dist[j][k]);
                }
            }
        }
    }
}

void input()
{
    cin >> n >> s >> t;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}