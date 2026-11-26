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

void hanoi(int n, int a, int b, int c){
    if(!n) return;
    hanoi(n-1, a, c, b);
    cout << a << " " << c << "\n";
    hanoi(n-1, b, a, c);
}

void solve(){

    int n;

    cin >> n;

    int res = EXP2(1,n);

    cout << res - 1 << "\n";

    hanoi(n, 1, 2, 3);

}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}