#include <bits/stdc++.h>
using namespace std;

#define MOD 1000000007
#define INF 0x3f3f3f3f
#define REP(i,a,b) for(int i = a; i < b; i++)
#define F first
#define S second
#define PB push_back
#define MP make_pair
#define INSET(s,x) (s.find(x) != s.end()) 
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

    int n,m;
    cin >> n >> m;
    int r,c;
    set<ii> s;
    set<ii> t;
    REP(i,0,n) {
        cin >>r >> c;
        s.insert(MP(r,c));
    }
    REP(i,0,m) {
        cin >>r >> c;
        t.insert(MP(r,c));
    }
    int t_size = t.size();

    if (2*s.size() < t.size()) {
        cout << -1;
        return;
    }

    ii firsts = *s.begin();
    ii lasts = *s.rbegin();
    ii firstt = *t.begin();
    
    ii op1 = MP(firstt.first - firsts.first, firstt.second - firsts.second);
    set<ii> ticked;
    
    // cout << firstt.first << ' ' << firstt.second << ' ' << lastt.first << ' ' << lastt.second << '\n';
    // cout << firsts.first << ' ' << firsts.second << ' ' << lasts.first << ' ' << lasts.second << '\n';
    // cout << op1.first << ' ' << op1.second << '\n';
    
    bool oneop = false;
    for (auto& e : s){
        if (!INSET(t,MP(e.first + op1.first, e.second + op1.second))) {
            cout << -1;
            return;
        }
        ticked.insert(MP(e.first + op1.first, e.second + op1.second));
    }
    if (ticked.size() == t.size()){
        cout << 1 << '\n';
        cout << op1.first<< ' ' << op1.second << '\n';
        return;
    }
    for (auto& x : ticked){
        t.erase(x);
    }
    ii lastt = *t.rbegin();
    ii op2 = MP(lastt.first - lasts.first, lastt.second - lasts.second);

    for (auto& e : s){
        if (!INSET(t,MP(e.first + op2.first, e.second + op2.second)) && !INSET(ticked,MP(e.first + op2.first, e.second + op2.second))) {
            cout << -1;
            return;
        }
        ticked.insert(MP(e.first + op2.first, e.second + op2.second));
    }    

    if (oneop) {
        cout << 1 << '\n';
        cout << op1.first<< ' ' << op1.second << '\n';
    }else if (ticked.size() == t_size) {
        cout << 2 << '\n';
        cout << op1.first<< ' ' << op1.second << '\n';
        cout << op2.first<< ' ' << op2.second << '\n';
    } else {
        cout << -1 << '\n';
    }
    

}

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();

    return 0;
}