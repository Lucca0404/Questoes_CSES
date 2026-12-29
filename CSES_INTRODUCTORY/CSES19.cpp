#include <bits/stdc++.h>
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

const int MAX = 110;
const int MAX_NUMS = 100010;

int n;

int grid[MAX][MAX];
int visto[MAX_NUMS];

void solve(){

    cin >> n;

    REP(i,0,n){
        REP(j,0,n){

            memset(visto,0,sizeof(visto));

            int r = 0, c = 0;
            while(r < i || c < j){
                
                if(c < n) visto[grid[i][c]] = 1;
                if(r < n) visto[grid[r][j]] = 1;
                r++;
                c++;
            }

            int ind = 0;
            while(visto[ind]){
                ind++;
            }

            grid[i][j] = ind;

        }
    }

    REP(i,0,n){
        REP(j,0,n){
            cout << grid[i][j] << " ";
        }
        cout << "\n";
    }

}

int main(){

    ios::sync_with_stdio(false); cin.tie(nullptr);

    solve();

    return 0;
}