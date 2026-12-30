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
    queue<ii> q;
    vector<int> dist(n*n);
    vii moves = {{2,1},{2,-1},{1,2},{-1,2},{1,-2},{-1,-2},{-2,1},{-2,-1}};
    ii pos = {0,0};
    ii curr;
    ii next;
    mat[0][0] = 1;
    dist[0] = 1;
    q.push(MP(0,0));
    while (!q.empty()){
        curr = q.front(); q.pop();
        for (auto& [dx,dy] : moves){
            next = MP(curr.first + dy,curr.second+dx);
            bool ok = !dist[next.first*n + next.second] && next.first >=0 && next.first < n && next.second >=0 && next.second < n;
            if (ok){
                dist[next.first*n + next.second] = dist[curr.first*n + curr.second]+1;
                q.push(next);
                mat[next.first][next.second] = dist[next.first*n + next.second];
            }
        }
    }
    
    REP(i,0,n){
        REP(j,0,n){
            cout << mat[i][j]-1 << ' ';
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