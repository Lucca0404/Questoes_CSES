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
const double PI = 3.141592653;

const int MAX = 1010;

int n;

int grid[MAX][MAX];

vii mov = {{1,2}, {1,-2}, {-1,2}, {-1,-2}, {2,1}, {2,-1}, {-2,1}, {-2,-1}};

bool val(ii u){
    int i = u.F, j = u.S;
    return (i >= 0 && i < n && j >= 0 && j < n && grid[i][j] == -1);
}

void bfs(ii u){

    queue<ii> f;
    f.push(u);
    grid[u.F][u.S] = 0;

    while(!f.empty()){
        ii atual = f.front();
        f.pop();

        for(auto v : mov){
            v.F += atual.F, v.S += atual.S;
            if(val(v)){
                f.push(v);
                grid[v.F][v.S] = grid[atual.F][atual.S] + 1;
            }
        }
    }

}

void solve(){

    memset(grid,-1,sizeof(grid));

    cin >> n;

    bfs(MP(0,0));

    REP(i,0,n){
        REP(j,0,n){
            cout << grid[i][j] << " ";
        }
        cout << "\n";
    }

}

int main(){

    ios::sync_with_stdio(false); cin.tie(nullptr);

    int t = 1;

    //cin >> t;

    while(t--) solve();

    return 0;
}