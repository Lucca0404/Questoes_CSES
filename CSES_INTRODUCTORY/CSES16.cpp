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

ll dfs(const vector<vector<ll>>& grafo, const vector<ll>& nums, int inicial, ll sum, ll maximo, ll PESO_MAX){
    int n = grafo.size();

    if(sum <= PESO_MAX){
        maximo = max(maximo,sum);
    }
    else{
        return maximo;
    }

    REP(i,0,n){
        if(grafo[inicial][i] == 1){
            maximo = max(maximo, dfs(grafo,nums,i,sum + nums[i],maximo,PESO_MAX));
        }
    }
    
    return maximo;
}

void solve(){

    int n;

    cin >> n;

    vector<ll> nums(n);

    ll sum = 0;

    REP(i,0,n){
        cin >> nums[i];
        sum += nums[i];
    }

    ll PESO_MAX = sum/2;

    vector<vector<ll>> grafo(n, vector<ll>(n,0));

    REP(i,0,n){
        REP(j,i,n){
            if(j > i){
                grafo[i][j] = 1;
            }
        }
    }

    ll maximo = 0;

    REP(i,0,n){
        maximo = dfs(grafo,nums,i,nums[i],maximo,PESO_MAX);
    }

    cout << sum - 2 * maximo << "\n";

}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}