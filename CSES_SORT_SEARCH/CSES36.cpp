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

    int n, m;

    cin >> n >> m;

    vi A(n);

    REP(i,0,n) cin >> A[i];

    vector<pair<bool, int>> apareceu(n+1,MP(false, 0));

    apareceu[0] = MP(true, INF);

    ll cont = 1;
    REP(i,0,n){
        if(!apareceu[A[i]-1].F){
            cont++;
        }
        apareceu[A[i]] = MP(true, i+1);
    }

    while(m > 0){

        m--;

        int a, b;

        cin >> a >> b;

        if(apareceu[A[a-1]-1].S <= b){
            cont--;
        }
        else{
            cont++;
        }

        apareceu[A[a-1]].S = b;

        if(apareceu[A[b-1]-1].S <= a){
            cont--;
        }
        else if (A[b-1] != 1){
            cont++;
        }

        apareceu[A[b-1]].S = a;

        swap(A[a-1], A[b-1]);

        cout << cont << "\n";
    }
}

int main(){

    //ios::sync_with_stdio(false); cin.tie(nullptr);

    solve();

    return 0;
}