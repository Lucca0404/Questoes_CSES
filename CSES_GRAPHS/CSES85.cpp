#include <bits/stdc++.h>
using namespace std;

#define REP(i,a,b) for(int i = a; i < b; i++)
#define F first
#define S second
#define PB push_back
#define MP make_pair
#define ALL(v) (v).begin(),(v).end()
#define SORT(v) sort(v.begin(), v.end())
#define SORTD(v) sort(v.rbegin(), v.rend())
#define SUM(v) accumulate(v.begin(), v.end(), 0LL)
#define EXP2(e) (1LL << (e))
#define DBG(a) cout << #a << " = " << a << "\n"
#define FCOMP(a,b) (fabs((a) - (b)) < EPS)

typedef pair<int,int> ii;
typedef long long int ll;
typedef unsigned long long int ull;
typedef vector<int> vi;
typedef vector<ii> vii;
typedef vector<ll> vll;

const int INF = 0x3f3f3f3f;
const int MOD = 1000000007;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;
const double EPS = 1e-9;

const int MAX = 100010;

int n, m;

vector<vi> grafo(MAX);
int dist[MAX];
int pai[MAX];

int bfs(int s){

    memset(dist,-1,sizeof(dist));
    memset(pai,-1,sizeof(pai));

    queue<int> q;

    q.push(s);
    dist[s] = 1;
    pai[s] = -1;

    while(!q.empty()){
        int atual = q.front();
        q.pop();

        for(auto v : grafo[atual]){
            if(dist[v] == -1){
                dist[v] = dist[atual] + 1;
                pai[v] = atual;
                q.push(v);
            }
        }
    }

    return dist[n-1];

}

void solve(){

    cin >> n >> m;

    int a, b;
    REP(i,0,m){
        cin >> a >> b;
        grafo[a-1].PB(b-1);
        grafo[b-1].PB(a-1);
    }

    int res = bfs(0);

    if(res == -1){
        cout << "IMPOSSIBLE\n";
        return;
    }

    cout << res << "\n";

    vi caminho;

    int i = n-1;
    while(i != -1){
        caminho.PB(i+1);
        i = pai[i];
    }

    reverse(ALL(caminho));

    for(auto v : caminho){
        cout << v << " ";
    }
    cout << "\n";

}

int main(){

    ios::sync_with_stdio(false); cin.tie(nullptr);

    int t = 1;

    //cin >> t;

    while(t--) solve();

    return 0;
}