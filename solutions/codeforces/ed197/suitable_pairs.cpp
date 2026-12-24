//https://codeforces.com/group/MWSDmqGsZm/contest/219158/problem/Z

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
struct CustomHash {
    static uint64_t splitmix64(uint64_t x) {
        // http://unimi.it
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }

    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED_RANDOM = std::chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED_RANDOM);
    }
};

void solve(){
    int t;
    cin >> t;
    while (t--){
        int n;
        cin >> n;
        vector<int> v(n);
        REP(i,0,n) cin >> v[i];
        set<int> seen;
        seen.clear();
        bool ok = true;
        int l=0,r=1;
        int count = 0;
        if (v[l] == v[r]) count++;
        while (l < r){
            while (ok&&r<n){    
                ok = seen.find(v[r]) == seen.end();
                if (ok) {
                    seen.insert(v[r]);
                    r++;
                }
                if (r == n)break;
                if (v[l] == v[r] && ok) count++;
            }
            if (r == n) break;
            l++;
            seen.erase(v[l]);
            ok = seen.find(v[r]) == seen.end();
            if (v[l] == v[r] && ok && r!=l) count++;
        }

        if (r < n && v[l]==v[r]&&ok&& r!=l) count++;

        cout << count << '\n';
    }
}

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();

    return 0;
}