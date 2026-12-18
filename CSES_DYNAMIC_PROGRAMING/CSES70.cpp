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

    string s, t;

    cin >> s >> t;

    int n = s.size(), m = t.size();

    vector<vi> dp(n+1,vi(m+1));

    dp[0][0] = 0;

    REP(i,0,n+1){
        REP(j,0,m+1){
            if(i * j != 0){
                dp[i][j] = min({dp[i-1][j] + 1, dp[i][j-1] + 1, dp[i-1][j-1] + (s[i-1] != t[j-1])});
            }
            else if(i != 0){
                dp[i][j] = dp[i-1][j] + 1;
            }
            else if(j != 0){
                dp[i][j] = dp[i][j-1] + 1;
            }
        }
    }

    cout << dp[n][m] << "\n";

}

int main(){

    ios::sync_with_stdio(false); cin.tie(nullptr);

    int t = 1;

    //cin >> t;

    while(t--) solve();

    return 0;
}