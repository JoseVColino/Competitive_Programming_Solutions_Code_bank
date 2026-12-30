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
    int n;
    cin >> n;
    int mat[n][n] = {};
    mat[0][0] = 0;
    set<int> v;
    REP(i,0,n){
        REP(j,0,n){
            // if (i == j == 0) continue;
            //put all top and left on a vector
            v.clear();
            REP(k,0,i){
                v.insert(mat[k][j]);
            }
            
            REP(k,0,j){
                v.insert(mat[i][k]);
            }
            int counter=0;
            for (auto& e: v){
                if (e != counter){
                    mat[i][j] = counter;
                    break;
                }
                counter++;
            }
            if (counter == (int)v.size()) mat[i][j] = counter;
        }
    }

    REP(i,0,n){
        REP(j,0,n){
            cout << mat[i][j] << ' ';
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