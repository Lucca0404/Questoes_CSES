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

int dif(int sum, int a, int b){
    return sum - (a+b);
}

pair<vector<vi>,vi> montar(int tam, int fim, vector<vi> pi, vi l){

    if(tam < 0){
        return MP(pi, l);
    }

    if(l[tam] == fim){
        return montar(tam-1, fim, pi, l);
    }

    auto par = montar(tam-1, dif(3,l[tam],fim), pi, l);
    pi = par.F;
    l = par.S;

    cout << l[tam]+1 << " " << fim+1 << "\n";

    pi[l[tam]].pop_back();
    pi[fim].PB(tam);
    l[tam] = fim;

    return montar(tam-1, fim, pi, l);
    
}

void hanoi(int n){

    vector<vi> pilhas(3);

    vi locs(n, 0); 

    for(int i = n-1; i >= 0; i--){
        pilhas[0].PB(i);
    }

    montar(n-1, 2, pilhas, locs);
    
}

void solve(){

    int n;

    cin >> n;

    int res = EXP2(1,n);

    cout << res - 1 << "\n";

    hanoi(n);

}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}