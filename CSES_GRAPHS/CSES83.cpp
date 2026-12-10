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

const int MAX = 1001;

int n, m;
char grid[MAX][MAX];
char pai[MAX][MAX];

vector<pair<ii,char>> mov = {{{1,0},'D'}, {{-1,0},'U'}, {{0,1},'R'}, {{0,-1},'L'}};

bool val(ii u){
    return (u.F >= 0 && u.F < n && u.S >= 0 && u.S < m && pai[u.F][u.S] == '\0' && (grid[u.F][u.S] == '.' || grid[u.F][u.S] == 'B'));
}

bool bfs(ii s){ 

    queue<ii> q;
    q.push(s);

    while(!q.empty()){
        ii atual = q.front();
        if(grid[atual.F][atual.S] == 'B'){
            return true;
        }
        q.pop();
        
        for(auto p : mov){
            p.F.F += atual.F, p.F.S += atual.S;
            if(val(p.F)){
                pai[p.F.F][p.F.S] = p.S;
                q.push(p.F);
            }
        }
    }

    return false;

}

void solve(){

    cin >> n >> m;

    ii inicio;
    ii fim;

    REP(i,0,n){
        REP(j,0,m){
            cin >> grid[i][j];
            if(grid[i][j] == 'A'){
                inicio.F = i, inicio.S = j;
            }
            if(grid[i][j] == 'B'){
                fim.F = i, fim.S = j;
            }
        }
    }

    int res = bfs(inicio);

    if(!res){
        cout << "NO\n";
    }
    else{
        string caminho;
        cout << "YES\n";
        while(grid[fim.F][fim.S] != 'A'){
            char c = pai[fim.F][fim.S];
            caminho += c;
            if(c == 'R'){
                fim.S--;
            }
            else if(c == 'L'){
                fim.S++;
            }
            else if(c == 'U'){
                fim.F++;
            }
            else if(c == 'D'){
                fim.F--;
            }
        }

        cout << caminho.size() << "\n";

        reverse(ALL(caminho));

        cout << caminho << "\n";
    
    }

}

int main(){

    ios::sync_with_stdio(false); cin.tie(nullptr);

    int t = 1;

    //cin >> t;

    while(t--) solve();

    return 0;
}