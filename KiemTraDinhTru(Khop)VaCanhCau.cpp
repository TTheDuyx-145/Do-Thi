// Dinh Tru: loai bo dinh lam tang so thanh phan lien thong
// Canh cau :  lam tang so tp lien thong cua do thi
#include <bits/stdc++.h>
#define endl "\n"
#define maxn 1001
using namespace std;
using ll = long long;

int n, m, disc[maxn], low[maxn], timer;
vector<pair<int,int>> canh;
vector<int> adj[maxn];
bool is_cut[maxn];

///Discovery time(Dinh Tru)
void dfs(int u, int par){
    disc[u] = low[u] = ++timer;
    int child = 0;
    for(int i: adj[u]){
        if(i == par) continue;
        if(!disc[i]){
            child++;
            dfs(i,u);
            low[u] = min(low[u], low[i]);
            if(par != -1 and low[i] >= disc[u]){
                is_cut[u] = true;
            }
        }
        else low[u] = min(low[u], disc[i]);
    }
    if(par == -1 and child > 1) is_cut[u] = true;
}

// Tarjan(Canh cau)
void DFS(int u, int par){
    disc[u] = low[u] = ++timer;
    for (int i: adj[u]){
        if(i == par) continue;
        if(!disc[i]){
            dfs(i,u);
            low[u] = min(low[u], low[i]);
            if(low[i] > disc[u]){
                canh.push_back({min(u,i), max(u,i)});
            }
        }
        else low[u] = min(low[u], disc[i]);
    }
}

void inp()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        adj[i].clear();
    }
    for (int i = 1; i <= m; i++)
    {
        int x, y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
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