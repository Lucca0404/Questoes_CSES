#include <bits/stdc++.h>
//#include <ext/pb_ds/assoc_container.hpp>
//using namespace __gnu_pbds;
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

typedef pair<int,int> ii;
typedef long long int ll;
typedef unsigned long long int ull;
typedef vector<int> vi;
typedef vector<ii> vii;
//typedef tree<int,null_type,less<int>,rb_tree_tag,tree_order_statistics_node_update> indexed_set;


// (int) 'a' = 97, (int) 'A' = 45

void solve(){

    int n;

    ll x;

    cin >> n >> x;

    vector<pair<ll,int>> A(n);

    ll val;
    REP(i,0,n){
        cin >> val;
        auto par = MP(val,i);
        A[i] = par;
    }

    SORT(A);

    int i = 0, j = n-1;

    int pri = -1, sec = -1;

    while(i < j){
        int res = A[i].F + A[j].F;
        if(res == x){
             pri = A[i].S + 1;
             sec = A[j].S + 1;
             break;
        }
        else if(res > x){
            j--;
        }
        else{
            i++;
        }
    }

    if(pri + sec == -2){
        cout << "IMPOSSIBLE\n";
    }
    else{
        cout << pri << " " << sec << "\n";
    }

}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}