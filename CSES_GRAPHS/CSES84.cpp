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

const int MAX = 100001;

int n, m;

vector<vi> grafo(MAX);
vi visitados(MAX);

void dfs(int s){

    visitados[s] = 1;

    for(auto v : grafo[s]){

        if(!visitados[v]){
            dfs(v);
        }

    }

}

void solve(){

    cin >> n >> m;

    int a, b;
    while(m--){
        cin >> a >>b;
        a--, b--;
        grafo[a].PB(b);
        grafo[b].PB(a);
    }

    int res = 0;
    vii arestas;
    dfs(0);
    REP(i,0,n){
        if(!visitados[i]){
            res++;
            arestas.PB(MP(1,i+1));
            dfs(i);
        }
    }
    
    cout << res << "\n";
    for(auto a : arestas){
        cout << a.F << " " << a.S << "\n";
    }

}

int main(){

    ios::sync_with_stdio(false); cin.tie(nullptr);

    int t = 1;

    //cin >> t;

    while(t--) solve();

    return 0;
}