#include <bits/stdc++.h>
using namespace std;
// dijkstra
//  Bellman-Ford
//  Floyd

// DK: Cac canh tren do thi khong am
// S : source
// Dijkastra (s){
// Buoc 1:
//-Gan chi phi duong di cho moi dinh tren do thi bang vo cung
//-d[s] = 0
// Buoc 2:
// while(!q.empty()){
// chon ra dinh u co chi phi duong di nho nhat
// Xoa dinh u khoi hang doi
// Relaxtion : Duyen moi dinh voi u va cap nhat duong di
// d[v] = min(d[v], d[u] + w(u, v));

//}
//}
const int maxn = 1001;
int n, m, d[maxn];
vector<pair<int, int>> adj[maxn];
void dijkstra(int s)
{
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
    for (int i = 1; i <= n; i++)
    {
        d[i] = INT_MAX;
    }
    d[s] = 0;
    q.push({0, s});
    while (!q.empty())
    {
        pair<int, int> p = q.top();
        q.pop();
        int u = p.second;
        int du = p.first;
        if (du > d[u])
            continue;
        for (auto i : adj[u])
        {
            int v = i.first;
            int w = i.second;
            if (d[v] > d[u] + w)
            {
                d[v] = d[u] + w;
                q.push({d[v], v});
            }
        }
    }
}

void inp()
{
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
    }
    dijkstra(1); // 1 la dinh bat dau
}
int main()
{
    inp();
}