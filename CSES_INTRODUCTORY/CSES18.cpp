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

    int t;

    cin >> t;

    while(t > 0){
        t--;

        int n, a, b;

        cin >> n >> a >> b;

        if(a + b > n || (a != b && min(a,b) == 0)){
            cout << "NO\n"; 
            continue;
        } 

        cout << "YES\n";

        vi resA;
        vi resB;

        REP(i,1,n+1) resB.PB(i);

        REP(i,1,n - (a + b) + 1){
            resA.PB(i);
        }

        int inda = n - a + 1;

        int i = a;
        while(i > 0){
                resA.PB(inda);
                i--;
                inda++;
        }

        inda = n - (a + b) + 1;

        i = b;
        while(i > 0){
                resA.PB(inda);
                i--;
                inda++;
        }

        REP(i,0,n) cout << resA[i] << " ";

        cout << "\n";

        REP(i,0,n) cout << resB[i] << " ";

        cout << "\n";

    }
}

int main(){

    ios::sync_with_stdio(false); cin.tie(nullptr);

    solve();

    return 0;
}