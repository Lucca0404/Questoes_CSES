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

int fat(int n){
    if (n == 0) return 1;
    else return fat(n-1) * n;
}

void solve(){

    string s;

    cin >> s;

    vector<int> reps(26);

    int n = s.size();

    REP(i,0,n){
        reps[(int) s[i] - 97]++;
    }

    int res = fat(n);

    REP(i,0,26){
        res /= fat(reps[i]);
    }

    cout << res << "\n";

    SORT(s);

    REP(i,0,res){
        cout << s << "\n";
        next_permutation(s.begin(), s.end());
    }

}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}