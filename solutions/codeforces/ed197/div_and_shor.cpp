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
        int n, k;
        cin >> n >> k;
        if (k > n+1){
            cout << "NO\n";
            continue;
        }
        cout << "YES\n";
        cout << n+1 << '\n';
        cout << 1 << ' ';
        ll curr = 3;
        REP(i,1,n){
            cout << curr << ' ';
            curr<<=1;
        }
        cout << curr<<'\n';
    }
}

int main(){

    // ios::sync_with_stdio(0);
    // cin.tie(0);

    solve();

    return 0;
}