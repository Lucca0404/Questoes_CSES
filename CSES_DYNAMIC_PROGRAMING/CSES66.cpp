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

    int n, x;

    cin >> n >> x;

    vi A(n);
    vi B(n);

    REP(i,0,n) cin >> A[i];

    REP(i,0,n) cin >> B[i];

    vector<vi> dp(n+1, vi(x+1));

    REP(i,0,n+1){
        REP(j,0,x+1){
            if(i == 0 || j == 0){
                dp[i][j] = 0;
            }
            else{
                if(j - A[i-1] >= 0)dp[i][j] = max(dp[i-1][j], dp[i-1][j - A[i-1]] + B[i-1]);
                else dp[i][j] = dp[i-1][j];
            }
        }
    }

    cout << dp[n][x] << "\n";

}

int main(){

    ios::sync_with_stdio(false); cin.tie(nullptr);

    int t = 1;

    //cin >> t;

    while(t--) solve();

    return 0;
}