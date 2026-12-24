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

bool is_lucky(int n){
    while (n>=1){
        if (n%10 != 7 && n%10 != 4) return false;
        n/=10;
    }
    return true;
}

void solve(){

    int a,b;
    bool flag = false;
    cin >> a >> b;
    REP(i,a,b+1){
        if (is_lucky(i)) {
            cout << i << ' ';
            flag = true;
        }
    }
    if (!flag) cout << -1 << '\n';
    else cout << '\n';
}

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();

    return 0;
}