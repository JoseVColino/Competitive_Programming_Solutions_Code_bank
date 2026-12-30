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

typedef pair<int,int> ii;
typedef long long int ll;
typedef unsigned long long int ull;
typedef vector<int> vi;
typedef vector<ii> vii;

// (int) 'a' = 97, (int) 'A' = 45

void solve(){
    map<char,int> dict;
    dict['A'] = 1;
    dict['B'] = 2;
    dict['C'] = 3;
    dict['D'] = 4;
    int n,m;
    cin >> n >> m;
    int mat[n+1][m+1];
    int res[n+1][m+1];
    REP(i,1,n+1){
        REP(j,1,m+1){
            char c;
            mat[i][j] = (cin >> c,dict[c]);
            REP(k,1,5){
                if (k != mat[i][j] && k != res[i-1][j] && k != res[i][j-1]){
                    res[i][j] = k;
                    break;
                }
            }
        }
    }
    REP(i,1,n+1){
        REP(j,1,m+1){
            cout << (char)(res[i][j]+64);
        }
        cout << '\n';
    }

}

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();

    return 0;
}