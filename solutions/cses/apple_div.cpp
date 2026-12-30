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

int n;
vector<int> v;
ll dfs(ll last, int next) {
    if (next == n) return last;
    return min(dfs(last + v[next],next+1), dfs(abs(last - v[next]),next+1));
}

void solve(){

    cin >> n;
    v.assign(n,0);
    REP(i,0,n) cin >> v[i];

    cout << dfs(0,0) << '\n';

}

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();

    return 0;
}