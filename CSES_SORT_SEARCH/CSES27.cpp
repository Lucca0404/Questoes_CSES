#include <bits/stdc++.h>
using namespace std;

#define MOD 1000000007
#define INF 0x3f3f3f3f
#define REP(i,a,b) for(int i = a; i < b; i++)
#define F first
#define S second
#define PB push_back
#define MP make_pair
#define SORT(v) sort(v.begin(), v.end())
#define SORTD(v) sort(v.rbegin(), v.rend())
#define SUM(v) accumulate(v.begin(), v.end(), 0)
#define EXP2(b,e) ((b) << (e))
#define LOWER(v,k) lower_bound(v.begin(), v.end(), k)
#define UPPER(v,k) upper_bound(v.begin(), v.end(), k)

typedef pair<int,int> ii;
typedef long long int ll;
typedef unsigned long long int ull;
typedef vector<int> vi;
typedef vector<ii> vii;

// (int) 'a' = 97, (int) 'A' = 45

void solve(){

    int n;
    ll x;

    cin >> n >> x;

    vector<ll> childs(n);

    REP(i,0,n) cin >> childs[i];

    SORT(childs);

    ll cont = n;

    for(int i = 0, j = n-1; j > i;){
        if(childs[i] + childs[j] <= x){
            cont--;
            i++;
            j--;
        }
        else{
            j--;
        }
    }

    cout << cont << "\n";
}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}