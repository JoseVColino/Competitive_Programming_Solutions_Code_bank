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

    int t;
    cin >> t;
    while(t--){
        ll n;
        ll sum=0;
        cin >> n;
        vector<ll> v(n);
        vector<ll> next(n+1);
        REP(i,0,n) cin >> v[i];
        REP(i,0,n) {
            if (v[i] == n){
                next[0] = i;
            } else {
                next[v[i]+1] = i;
            }
        }
        ll i = next[0];
        sum += next[0];
        while(v[i] != 1) {
            sum+=abs(i-next[v[i]]);
            i = next[v[i]];
        }

        cout << sum << '\n';
    }
}

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();

    return 0;
}