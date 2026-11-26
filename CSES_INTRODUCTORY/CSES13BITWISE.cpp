#include <bits/stdc++.h>
using namespace std;

#define DEBUG false
#define debugf if (DEBUG) printf
#define MAXN 200309
#define MAXM 900009
#define ALFA 256
#define MOD 1000000007
#define INF 0x3f3f3f3f
#define REP(i,a,b) for(int i = a; i < b; i++)

typedef pair<int,int> ii;
typedef  long long int ll;
typedef unsigned long long int ull;
typedef vector<int> vi;
typedef vector<ii> vii;

void solve(){

    int n;

    cin >> n;

    REP(i,0,pow(2,n)){

        int gray = i ^ (i >> 1);

        cout << bitset<16>(gray).to_string().substr(16 - n) << '\n';;
    }

}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}