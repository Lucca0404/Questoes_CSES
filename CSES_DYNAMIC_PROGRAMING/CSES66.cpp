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

void solve(){

    int n;

    cin >> n;

    int grid[n][n];

    char c;
    REP(i,0,n){
        REP(j,0,n){
            cin >> c;
            if(c == '*'){
                grid[i][j] = 0;
            }
            else{
                grid[i][j] = -1;
            }
        }
    }

    vector<vll> dp(n,vll(n));

    if(grid[0][0] == 0){
        cout << 0 << "\n";
        return;
    }
    else{
        dp[0][0] = 1;
    }

    REP(i,0,n){
        REP(j,0,n){
            if(grid[i][j] != 0 && (i != 0 || j != 0)){
                if(i == 0){
                    dp[i][j] = dp[i][j-1];
                }
                else if(j == 0){
                    dp[i][j] = dp[i-1][j];
                }
                else{
                    dp[i][j] = (dp[i-1][j] + dp[i][j-1]) % MOD;
                }
            }
        }
    }

    cout << dp[n-1][n-1] << "\n";

}

int main(){

    ios::sync_with_stdio(false); cin.tie(nullptr);

    int t = 1;

    //cin >> t;

    while(t--) solve();

    return 0;
}