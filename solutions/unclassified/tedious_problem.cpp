#include <bits/stdc++.h>
using namespace std;

#define MOD 1000000007
#define INF 0x3f3f3f3f
#define REP(i,a,b) for(int i = a; i < b; i++)
#define F first
#define S second
#define PB push_back
#define MP make_pair
#define DBG(a) cout << (a) << '\n';
#define INSET(s,x) (s.find(x) != s.end()) 
#define SORT(v) sort(v.begin(), v.end())
#define SORTD(v) sort(v.rbegin(), v.rend())
#define SUM(v) accumulate(v.begin(), v.end(), 0LL)

typedef pair<int,int> ii;
typedef long long int ll;
typedef unsigned long long int ull;
typedef vector<int> vi;
typedef vector<ii> vii;

// (int) 'a' = 97, (int) 'A' = 45
ll x;

ll increase(ll n){
    return max(n*x, n+x);
}


void solve(){
    int t;
    cin >> t;

    while (t--){
        ll n;
        cin >> n >> x;
        vector<ll> v(n);
        string res(n,'8');
        REP(i,0,n) cin >> v[i];
        if (v[n-1]*x > v[n-1]+x){
            res[n-1] = '*';
            v[n-1]*=x;
        } else {
            v[n-1]+=x;
            res[n-1] = '+';
        }
        bool flag = false;
        for (int i=n-2;i>=0;i--){
            if (v[i]*x > v[i+1] && v[i]+x > v[i+1] && v[i] <= v[i+1]){
                res[i] = '-';
                continue;
            }
            if (v[i]*x > v[i+1] && !(v[i]+x > v[i+1])){
                v[i]+=x;
                res[i] = '+';
                continue;
            }
            if (!(v[i]*x > v[i+1]) && (v[i]+x > v[i+1])){
                res[i] = '*';
                v[i]*=x;
                continue;
            }
            if (!(v[i]*x > v[i+1]) && !(v[i]+x > v[i+1])){
                if (v[i]*x > v[i]+x){
                    res[i] = '*';
                    v[i]*=x;
                } else {
                    v[i]+=x;
                    res[i] = '+';
                }
                continue;
            }
            if (v[i] <= v[i+1]) {
                res[i] = '-';
                continue;
            }
            flag = true;
            break;
        }
        if (flag){
            cout << -1 << '\n';
        }else{
            cout << res << '\n';
        }
    }
}

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();

    return 0;
}