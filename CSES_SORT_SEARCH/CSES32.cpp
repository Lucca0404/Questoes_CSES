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

ll mmsn3(vi valores, int n){
    ll best = 0;
    REP(a,0,valores.size()){
        REP(b,a,valores.size()){
            ll sum = 0;
            REP(i,a,b){
                sum += valores[i];
            }
            best = max(best,sum);
        }
    }

    return best;
}

ll mmsn2(vi valores, int n){
    ll best = 0;
    REP(a,0,n){
        ll sum = 0;
        REP(b,a,n){
            sum += valores[b];
            best = max(best,sum);
        }
    }
    return best;
}

ll mmsn(vector<ll> valores, int n){
    ll best = 0, sum = 0;
    REP(a,0,n){
        sum = max((ll) valores[a], sum + valores[a]);
        best = max(best,sum);
    }
    return best;
}

void solve(){

    int n;

    cin >> n;

    vector<ll> nums(n);

    ll maximo = INF * (-1);

    REP(i,0,n){
        cin >> nums[i];
        if(nums[i] > maximo){
            maximo = nums[i];
        }
    }

    if(maximo < 0){
        cout << maximo << "\n";
        return;
    }

    cout << mmsn(nums, nums.size()) << "\n";

}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;

}