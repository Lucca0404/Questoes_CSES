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

    int n;
    cin >> n;

    vi dp(n+1);

    dp[0] = 0;

    REP(i,1,n+1){
        int aux = i;
        int maxi = 0;
        while(aux != 0){
            maxi = max(maxi, aux % 10);
            aux /= 10;
        }
        dp[i] = dp[i - maxi] + 1;
    }

    cout << dp[n] << "\n";
}

int main(){

    ios::sync_with_stdio(false); cin.tie(nullptr);

    solve();

    return 0;
}