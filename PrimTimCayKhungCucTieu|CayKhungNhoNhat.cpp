// Thuat toan "Prim" tim cay khung cuc tieu | thuat toan cay khung nho nhat


// Ma Gia: V(dinh), V(MST)
// b1: Khoi tao
// V(MST) = {u}; Them dinh u vao cay khung
// V = V\ {u}; Loai dinh u khoi tap dinh ban dau
// MST = ∅; cay khung ban dau rong
// d  = 0; chieu dai cay khung ban dau = 0
// b2: Lap
// While(V != ∅){
//      e  = (x,y); canh ngan nhat x thuoc v, y thuoc V(MST)
//      MST = MST hop (e); them e vao cay khung 
//      d = d + d(e); + chieu dai cay khung
//      V(MST) = V(MST) hop {x}; Them dinh x vao tap dinh cay khung
//      V = V\ {X}; Xoa dinh x khoi tap dinh ban dau
// b3: Tra ve kq
#include <bits/stdc++.h>
#define maxn 1001
using namespace std;
using ll = long long;
struct egde{
    int u , v, w;
};

int n, m, w; // n :  so luong dinh, m : so luong canh, w :  trong so
vector<pair<int,int>> adj[maxn];
bool  used[maxn];// used[i] = true : i thuoc tap  V(MST), nguoc lai: i thuoc tap v

// Cach bth
void Prim(int u){
    vector<egde> MST;// cay khung
    int d = 0;// chieu dai cay khung
    used[u] = true;// dua u  vao V(MST)
    while(MST.size() < n - 1){
        //e  = (x,y); canh ngan nhat x thuoc v, y thuoc V(MST)
        int min_W = INT_MAX;
        int X, Y;
        for(int i = 1; i<= n; i++){
            //neu dinh i thuoc V(MST)
            if(used[i]){
                //duyet danh sach ke cua dinh
                for(pair<int, int> it: adj[i]){
                    int j = it.first, trongso = it.second;
                    if(!used[j] and trongso < min_W){
                        X = j; Y = i; min_W = trongso;
                    }
                }
            }
        }
        MST.push_back({X,Y,min_W});
        d += min_W;
        used[X]= true;// cho dinh X vao V(MST), loai X khoi tap V
    }
    cout << d << endl;
    for(auto it: MST){
        cout << it.u <<' '<<it.v <<' '<< it.w << endl;
    }
}

// Prim hang doi uu tien
int parent[maxn], d1[maxn];
void PrimQ(int u){
    vector<egde> MST;
    int res = 0;
    priority_queue<pair<int, int>, vector<pair<int,int>>, greater<pair<int,int>>> q;
    q.push({0,u});
    while(!q.empty()){
        pair<int,int> p = q.top(); q.pop();
        int dinh = p.first, trongso = p.second;
        if(used[dinh]) continue;
        res += trongso;
        used[dinh] = true;
        if(u !=  dinh){
            MST.push_back({dinh,parent[dinh], trongso});
        }
        //d[y] = trong so nho nhat cua cach noi voi dinh y
        //duyet cac dinh
        for(auto it: adj[dinh]){
            int y = it.first, w = it.second;
            if(!used[y] and w < d1[y]){
                q.push({w,y});
                parent[y] = dinh;
                d1[y] = w;
            }
        }
    }
    cout << res << endl;
}

void inp()
{
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        adj[i].clear();
        used[i] = false;
    }    
    for(int i = 1; i <=  m; i++){
        int x, y , z; cin >> x >> y >> z;
        adj[x].push_back({y,z});
        adj[y].push_back({x,z});
    }
    for(int i = 1; i<= n; i++) d1[i] = INT_MAX;
    Prim(1);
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
