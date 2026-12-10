#include <iostream>
#include <vector>
#include <utility>
//#include <ext/pb_ds/assoc_container.hpp>
//using namespace __gnu_pbds;
using namespace std;

#define MOD 1000000007
#define INF 0x3f3f3f3f
#define LINF 0x3f3f3f3f3f3f3f3fLL
#define REP(i,a,b) for(int i = a; i < b; i++)
#define EACH(e,v) for(auto& e : v)
#define F first
#define S second
#define PB push_back
#define MP make_pair
#define SORT(v) sort(v.begin(), v.end())
#define SORTD(v) sort(v.rbegin(), v.rend())
#define SUM(v) accumulate(v.begin(), v.end(), 0)
#define EXP2(b,e) ((b) << (e))
#define DBG(a) cout << #a << " = " << a << "\n"

typedef pair<int,int> ii;
typedef long long int ll;
typedef unsigned long long int ull;
typedef vector<int> vi;
typedef vector<ii> vii;
typedef vector<ll> vll;
//typedef tree<int,null_type,less<int>,rb_tree_tag,tree_order_statistics_node_update> indexed_set;

const int MAX = 1000;

int n, m;
vector<vector<char>> mat(MAX, vector<char>(MAX));

void dfs(int i, int j){

    vii pilha;
    pilha.PB(MP(i,j));
    
    while(!pilha.empty()){
        
        auto atual = pilha.back();

        int a = atual.F;
        int b = atual.S;

        mat[a][b] = '#';
        pilha.pop_back();

        if(b + 1 < m && mat[a][b+1] == '.'){
            pilha.PB(MP(a,b+1));
        }
        if(b - 1 >= 0 && mat[a][b-1] == '.'){
            pilha.PB(MP(a,b-1));
        }
        if(a + 1 < n && mat[a+1][b] == '.'){
            pilha.PB(MP(a+1,b));
        }
        if(a - 1 >= 0 && mat[a-1][b] == '.'){
            pilha.PB(MP(a-1,b));
        }
    }
    
}

void solve(){

    cin >> n >> m;

    REP(i,0,n){
        REP(j,0,m){
            cin >> mat[i][j];
        }
    }

    ll cont = 0;

    REP(i,0,n){
        REP(j,0,m){
            if(mat[i][j] == '.'){
                cont++;
                dfs(i, j);
            }
        }
    }

    cout << cont << "\n";

}

int main(){

    ios::sync_with_stdio(false); cin.tie(nullptr);

    solve();

    return 0;
}