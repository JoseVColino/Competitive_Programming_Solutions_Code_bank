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

    int n,q;
    cin >> n >> q;
    vi starts(n);
    vi ends(n);
    vii queries(q);
    REP(i,0,n) cin >> starts[i] >> ends[i];
    REP(i,0,q) cin >> queries[i].first >> queries[i].second; 

    SORT(starts);
    SORT(ends);
    
    REP(i,0,q){
        cout << n - (upper_bound(starts.begin(), starts.end(), queries[i].second-1) - starts.begin()) +  (lower_bound(ends.begin(), ends.end(), queries[i].first+1) - ends.begin()) << '\n';       
    }

    
}

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();

    return 0;
}