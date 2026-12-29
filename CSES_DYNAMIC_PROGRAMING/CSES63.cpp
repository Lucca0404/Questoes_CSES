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

void solve(){

     int n, x;

     cin >> n >> x;

     vi A(n);

     vector<vi> dp(n+1, vi(x+1));

     REP(i,0,n) {
        cin >> A[i];
    }

     REP(i,0,n+1){
        REP(j,0,x+1){
            if(j == 0){
                dp[i][j] = 1;
            }
            else{
                if(i > 0) dp[i][j] += dp[i-1][j];
                dp[i][j] %= MOD;
                if(j - A[i-1] >= 0) dp[i][j] += dp[i][j - A[i-1]];
                dp[i][j] %= MOD;
            }
        }
     }

     cout << dp[n][x] << "\n";

}

int main(){

    ios::sync_with_stdio(false); cin.tie(nullptr);

    solve();

    return 0;
}