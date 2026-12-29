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

    vector<pair<bool,int>> achou(n+1);

    achou[0] = MP(true,-1);

    int cont = 1;
    REP(i,0,n){
        if(!achou[A[i]-1].F){
            cont++;
        }
        achou[A[i]] = MP(true,i);
    }

    cout << cont << "\n";

    while(m--){

        int a, b;

        cin >> a >> b; a--, b--;

        int ind1 = achou[A[a]-1].S, ind2 = achou[A[b]-1].S;

        DBG(ind1);
        DBG(ind2);

        if(ind1 < a && ind1 > b){
            cont++;
        }
        else if(ind1 > a && ind1 < b){
            cont--;
        }

        if(ind2 < b && ind2 > a){
            cont++;
        }
        else if(ind2 > b && ind2 < a){
            cont--;
        }

        swap(A[a],A[b]);

        cout << cont << "\n";

    }

}

int main(){

    //ios::sync_with_stdio(false); cin.tie(nullptr);

    solve();

    return 0;
}