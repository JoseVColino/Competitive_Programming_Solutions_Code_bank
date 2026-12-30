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
    while (t--){
        int n,a,b;
        cin >> n >> a >> b;
        if (((!a || !b) && (a || b)) || a+b > n) {
            cout << "NO\n";
            continue;
        }
        cout << "YES\n";


        REP(i,1,n+1){
            cout << i << ' ';
        }
        cout << '\n';
        for (int i=a+1; i <= a+b;i++){
            cout << i << ' ';
        }
        for (int i=1; i <= a;i++){
            cout << i << ' ';
        }
        for (int i=a+b+1; i <= n;i++){
            cout << i << ' ';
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