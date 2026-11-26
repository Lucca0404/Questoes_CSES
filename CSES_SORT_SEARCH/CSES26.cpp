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

typedef pair<int,int> ii;
typedef long long int ll;
typedef unsigned long long int ull;
typedef vector<int> vi;
typedef vector<ii> vii;

// (int) 'a' = 97, (int) 'A' = 45

void solve(){

    int n, m;
    ll k;

    cin >> n >> m >> k;

    vector<ll> A(n), B(m);

    REP(i,0,n) cin >> A[i];

    REP(i,0,m) cin >> B[i];

    SORT(A);
    SORT(B);

    ll cont = 0;

    for(int i = 0, j = 0; i < n && j < m;){

        if(abs(A[i] - B[j]) <= k){
            cont++;
            i++;
            j++;
        }
        else if(A[i] > B[j]){
            j++;
        }
        else{
            i++;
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