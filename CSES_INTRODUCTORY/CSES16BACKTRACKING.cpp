#include <bits/stdc++.h>
using namespace std;

#define MOD 1000000007
#define INF 0x3f3f3f3f
#define INF_LLONG 0x3f3f3f3f3f3f3f3fLL
#define REP(i,a,b) for(int i = a; i < b; i++)
#define F first
#define S second
#define PB push_back
#define MP make_pair
#define SORT(v) sort(v.begin(), v.end())
#define SORTD(v) sort(v.rbegin(), v.rend())
#define SUM(v) accumulate(v.begin(), v.end(), 0)
#define EXP2(b,e) ((b) << (e))

typedef pair<int,int> ii;
typedef long long int ll;
typedef unsigned long long int ull;
typedef vector<int> vi;
typedef vector<ii> vii;

// (int) 'a' = 97, (int) 'A' = 45

int n;

ll a[20], ans = INF_LLONG;

void dfs(int i, ll diff){
    if(i == n){
        ans = min(ans, abs(diff));
        return;
    }
    dfs(i+1, diff + a[i]);
    dfs(i+1, diff - a[i]);
}

void solve(){

    cin >> n;

    REP(i,0,n) cin >> a[i];

    dfs(1,a[0]);
    
    cout << ans << '\n';
}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}