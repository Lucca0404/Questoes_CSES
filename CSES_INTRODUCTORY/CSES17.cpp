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
typedef vector<ll> vll;
typedef vector<ii> vii;

// (int) 'a' = 97, (int) 'A' = 45

ll res = 0;

void rainhas(vector<vector<char>>& tabuleiro, int linha, int coluna){

    if(tabuleiro[linha][coluna] == '.' && linha == 7){
        res++;
        return;
    }

    if(tabuleiro[linha][coluna] == '.'){

        vector<vector<char>> novo_tabuleiro = tabuleiro;

        REP(i,0,8){
            REP(j,0,8){
                if(i == linha || j == coluna || (i + j == linha + coluna) || (i - j == linha - coluna)){
                    novo_tabuleiro[i][j] = '*';
                }
            }
        }

        rainhas(novo_tabuleiro, linha + 1, 0);
        
    }

    if(coluna < 7){
        rainhas(tabuleiro, linha, coluna + 1);
    }

}

void solve(){

    vector<vector<char>> tabuleiro(8, vector<char>(8));

    REP(i,0,8){
        REP(j,0,8){
            cin >> tabuleiro[i][j];
        }
    }

    rainhas(tabuleiro, 0, 0);

    cout << res << "\n";

}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}