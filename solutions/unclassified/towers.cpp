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
    vector<int> v(n);
    REP(i,0,n) cin >> v[i];

    vector<int> towers;
    towers.push_back(v[0]);
    REP(i,1,n) {
        if (v[i] >= towers.back()) {
            towers.push_back(v[i]);
        } else {
            *upper_bound(towers.begin(), towers.end(), v[i]) = v[i];
        }
    }

    cout << towers.size() << '\n';
}

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();

    return 0;
}