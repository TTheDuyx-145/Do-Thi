#include <bits/stdc++.h>
using namespace std;
// dijkstra
//  Bellman-Ford
//  Floyd

// Bellman_Ford(s){
// Gan nhan duong di cua moi dinh bang vo cung
// d[s] = 0;
// Buoc lap: n -1
// for(int i = 1; i <= n - 1; i++){
// Duyet tat ca cac canh tren do thi
// Relaxtion:

//}
const int maxn = 1001;
struct edge
{
    int u, v, w;
};

int n, m;
vector<edge> dscanh;
int d[1001];

void Bellman_Ford(int s)
{
    for (int i = 1; i <= n; i++)
    {
        d[i] = INT_MAX;
    }
    d[s] = 0;
    for (int i = 1; i <= n - 1; i++)
    {
        for (auto e : dscanh)
        {
            if (d[e.u] != INT_MAX && d[e.v] > d[e.u] + e.w)
            {
                d[e.v] = d[e.u] + e.w;
            }
        }
    }
}
void inp()
{
}
int main()
{
}