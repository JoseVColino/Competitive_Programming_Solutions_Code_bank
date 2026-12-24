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
    vector<vector<int>> pie(n,vector<int>(n));
    vector<vector<int>> dist(n,vector<int>(n, INF));
    queue<ii> q;
    set<ii> seen;
    REP(i,0,n){
        REP(j,0,n){
            cin >> pie[i][j];
        }
    }

    dist[0][0] = 1;
    q.push(MP(0,0));
    seen.insert(MP(0,0));

    int x=0,y=0;
    while (!q.empty()){
        x = q.front().first; y =q.front().second;
        q.pop();
        //cout << x << ' ' << y << '\n';
        if (dist[x][y] % 2 == 0) {
            // move up
            if (x-1 >= 0 && pie[x][y] < pie[x-1][y] && seen.find(MP(x-1,y)) == seen.end()){
                dist[x-1][y] = dist[x][y]+1;
                q.push(MP(x-1,y));
                seen.insert(MP(x-1,y));
            }
            // move left
            if (y-1 >= 0 && pie[x][y] < pie[x][y-1] && seen.find(MP(x,y-1)) == seen.end()){
                dist[x][y-1] = dist[x][y]+1;
                q.push(MP(x,y-1));
                seen.insert(MP(x,y-1));
            }
            // move right
            if (y+1 < n && pie[x][y] < pie[x][y+1] && seen.find(MP(x,y+1)) == seen.end()){
                dist[x][y+1] = dist[x][y]+1;
                q.push(MP(x,y+1));
                seen.insert(MP(x,y+1));
            }
            // move down
            if (x+1 < n && pie[x][y] < pie[x+1][y] && seen.find(MP(x+1,y)) == seen.end()){
                dist[x+1][y] = dist[x][y]+1;
                q.push(MP(x+1,y));
                seen.insert(MP(x+1,y));
            }
        } else {
            // move up
            if (x-1 > 0 && pie[x][y] > pie[x-1][y] && seen.find(MP(x-1,y)) == seen.end()){
                dist[x-1][y] = dist[x][y]+1;
                q.push(MP(x-1,y));
                seen.insert(MP(x-1,y));
            }
            // move left
            if (y-1 > 0 && pie[x][y] > pie[x][y-1] && seen.find(MP(x,y-1)) == seen.end()){
                dist[x][y-1] = dist[x][y]+1;
                q.push(MP(x,y-1));
                seen.insert(MP(x,y-1));
            }
            // move right
            if (y+1 < n && pie[x][y] > pie[x][y+1] && seen.find(MP(x,y+1)) == seen.end()){
                dist[x][y+1] = dist[x][y]+1;
                q.push(MP(x,y+1));
                seen.insert(MP(x,y+1));
            }
            // move down
            if (x+1 < n && pie[x][y] > pie[x+1][y] && seen.find(MP(x+1,y)) == seen.end()){
                dist[x+1][y] = dist[x][y]+1;
                q.push(MP(x+1,y));
                seen.insert(MP(x+1,y));
            }
        }
        
    }
    if (dist[n-1][n-1]== INF) {
        cout << -1;
    }else {
        cout << dist[n-1][n-1] << '\n';
    }

}

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();

    return 0;
}