// Thua toan kiem tra do thi 2 phia

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int maxn = 1001;
int n, m;
vector<int> adj[maxn];
int color[maxn];

bool dfs(int u, int par)
{
    color[u] = 3 - color[par];
    for (int i : adj[u])
    {
        if (color[i] == 0)
        {
            if (!dfs(i, u))
                return false;
        }
        else if (color[i] == color[u])
            return false;
    }
    return true;
}

bool bfs(int u)
{
    queue<int> q;
    q.push(u);
    color[u] = 1;
    while (!q.empty())
    {
        int v = q.front();
        q.pop();
        for (int i : adj[v])
        {
            if (color[i] == 0)
            {
                if (color[v] == 1)
                {
                    color[i] == 2;
                }
                else
                {
                    color[i] = 1;
                }
            }
            else if (color[i] == color[v])
                return false;
        }
    }
    return true;
}

void inp()
{
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        int x, y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    memset(color, 0, sizeof(color));
    int ok = 1;
    for (int i = 1; i <= n; i++)
    {
        if (color[i] == 0)
        {
            if (!bfs(i))
            {
                ok = 0;
                break;
            }
        }
    }
    //    ...
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        inp();
        cout << endl;
    }
}