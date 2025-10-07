// Chu tring Euler và duong di euler
// Dinh Nghia:

// - Chu trinh Euler la chu trinh di qua "canh" cua do thi dung "mot lan" , do thi co chu trinh Euler duoc goi la do thi Euler

// - Duong di Euler la duong di qua moi "canh" cua do thi dung "mot lan", do thi co duong di Euler duoc goi la do thi nua Euler, va do thi Euler
// se la do thi nu Euler nhung nguoc lai thi co the khong dung

//                      DIEU KIEN DE DO THI CO CHU TRINH, DUONG DI EULER
// DO THI VO HUONG
// - Cac dinh co bac khac 0 cua do thi lien thong voi nhau
// Do thi co huong co chu tring Euler neu:
// - Tat ca cac dinh cua do thi deu co "bac chan"
// Do thi vo huong co duong di Euler neu:
// - Do thi co 0 hoac 2 dinh co bac le:
//   trong truong hop co 2 dinh bac le thi duong di se bat dau tu dinh bac le thu 1 va ket thuc o bac le thu 2

// DO THI CO HUONG
// - Cac dinh co bac khac 0 cua do thi thuoc cung 1 thanh phan lien thong
// Do thi co huong co chu tring Euler neu:
// - Moi dinh thuoc do thi deu co ban bac ra bang ban bac vao
// Do thi co huong co duong di Euler neu:
// - Ton tai 2 dinh u , v ma deg+(u) - deg-(u) = 1 va deg-(v) - deg+(v) = 1, moi dinh con lai deu co ban bac ra bang ban bac vao.
//   Khi dop duong di bat dau tu dinh u va ket thuc o dinh v.

// Ma gia:
//  Begin
//       stack = ∅; EC = ∅; v la dinh tuy y cua do thi
//       push v onto stack
//       while (stack != ∅) do
//       begin
//           v :=  top(stack);
//           if adj(v) != ∅ then
//           begin
//               u  la dinh dau tien trong ds ke cua dinh v
//               push u onto satck;
//               xoa canh (v,u);
//           end
//           else
//           begin
//               v : = pop(stack)
//               push v vao onto EC
//           end
//       end
// End
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int n, m;
const int maxn = 1001;
set<int> adj[maxn];
int degre[maxn];

// Tim chu trinh euler
void euler(int v)
{
    stack<int> st;
    vector<int> EC;
    st.push(v);
    while (!st.empty())
    {
        int x = st.top();
        if (adj[x].size() != 0)
        {
            int y = *adj[x].begin();
            st.push(y);
            adj[x].erase(y);
            adj[y].erase(x);
        }
        else
        {
            st.pop();
            EC.push_back(x);
        }
    }
    reverse(begin(EC), end(EC));
    for (auto x : EC)
        cout << x << ' ';
}

void inp()
{
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        int x, y;
        cin >> x >> y;
        adj[x].insert(y);
        adj[y].insert(x);
        degre[x]++;
        degre[y]++;
    }
}