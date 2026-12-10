#include <bits/stdc++.h>
using namespace std;

#define REP(i,a,b) for(int i = a; i < b; i++)
#define EACH(e,v) for(auto& e : v)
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

    vi S(n);

    REP(i,0,n) cin >> S[i];

    unordered_map<int,int> inds;
    int i = 0;

    ll cont = 0;
    ll best = 0;
    while(i < n){
        if(i > 0 && S[i] == S[i-1]){
            cont = 1;
        }
        else if(inds.count(S[i]) == 0){
            inds[S[i]] = cont;
        }
        else{
            cont -= inds[S[i]];
            inds.clear();
        }
        cont++;
        best = max(best,cont);
        i++;
    }

    cout << best << "\n";

}

int main(){

    ios::sync_with_stdio(false); cin.tie(nullptr);

    int t = 1;

    //cin >> t;

    while(t--) solve();

    return 0;
}