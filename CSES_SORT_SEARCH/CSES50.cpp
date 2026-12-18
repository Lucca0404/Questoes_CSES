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

    vii A(n);

    int v;
    REP(i,0,n) {cin >> v; A[i] = MP(v,i+1);}

    SORT(A);
    
    REP(i,0,n){
        int l = i+1, r = n-1; 
        while(l < r){
            int sum = A[l].F + A[r].F + A[i].F;
            if(sum == x){
                cout << A[i].S << " " << A[l].S << " " << A[r].S << "\n";
                return;
            }
            else if(sum < x){
                l++;
            }
            else{
                r--;
            }
        }
    }

    cout << "IMPOSSIBLE\n";

}

int main(){

    ios::sync_with_stdio(false); cin.tie(nullptr);

    int t = 1;

    //cin >> t;

    while(t--) solve();

    return 0;
}