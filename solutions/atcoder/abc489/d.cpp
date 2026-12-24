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
    vector<int> next(n+1);
    REP(i,1,n+1) cin >> next[i];
    int sum=0;
    int curr=1;
    int cycle = 1;
    vector<int> seen(n+1,0);
    
    REP(i,1,n+1){
        // REP(i,1,n+1) cout << seen[i] ? i : ' ';
        // cout << endl;
        if (seen[i]) continue;
        while (!seen[i]){
            seen[i] = cycle;
            i = next[i];
        }

        if (seen[i] == cycle){
            int last = i;
            i = next[i];
            while(i != last) {
                i = next[i];
                curr++;
            }
            sum += curr;
            curr=1;
        }
        cycle++;
    }

    cout << sum << '\n';

    
}

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();

    return 0;
}