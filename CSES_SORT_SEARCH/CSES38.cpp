#include <bits/stdc++.h>
using namespace std;

#define MOD 1000000007
#define INF 0x3f3f3f3f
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
#define LOWER(v,k) lower_bound(v.begin(), v.end(), k)
#define UPPER(v,k) upper_bound(v.begin(), v.end(), k)
#define DBG(a) cout << #a << " " << a << "\n"

typedef pair<int,int> ii;
typedef long long int ll;
typedef unsigned long long int ull;
typedef vector<int> vi;
typedef vector<ii> vii;
typedef vector<ll> vll;

void solve(){

    int n;

    cin >> n;

    vi A(n);

    REP(i,0,n) cin >> A[i];

    vi torres;

    REP(i,0,n){
        auto it = UPPER(torres, A[i]);
        if(it == torres.end()){
            torres.PB(A[i]);
        }
        else{
            *it = A[i];
        }
    }

    cout << torres.size() << "\n";
    
}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}