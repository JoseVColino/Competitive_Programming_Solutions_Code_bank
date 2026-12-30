#include <bits/stdc++.h>
using namespace std;

#define MOD 1000000007
#define INF 0x3f3f3f3f
#define REP(i,a,b) for(int i = a; i < b; i++)
#define DBG(v) cout << (v) << '\n';
#define F first
#define S second
#define PB push_back
#define MP make_pair
#define SORT(v) sort(v.begin(), v.end())
#define SORTD(v) sort(v.rbegin(), v.rend())
#define SUM(v) accumulate(v.begin(), v.end(), 0)

typedef pair<int,int> ii;
typedef long long ll;
typedef unsigned long long int ull;
typedef vector<int> vi;
typedef vector<ii> vii;

// (int) 'a' = 97, (int) 'A' = 45
ll digits_to_numbers(int digits){
    return (9 * pow(10,digits-1))*digits;
}

void solve(){
    int q;
    cin >> q;
    while (q--){
        int digits = 1;
        ll k;
        cin >> k;
        ll curr = digits_to_numbers(digits);
        while (k > curr){
            k -= curr;
            digits++;
            curr = digits_to_numbers(digits);
        }
        ll last=0;
        ll digits_cp = digits;
        // DBG(k);
        while (digits_cp-1){
            last += 9*(ll)pow(10,digits_cp-2);
            digits_cp--;
        }
        ll number = last + k/digits + (k % digits > 0);
        // DBG(last);
        // DBG(k)
        if (k%digits != 0){
            REP(i,0,digits - k%digits){
                number/=10;
            }
        }
        // DBG(number);

        cout << number % 10 << '\n';
    }
}

int main(){
    // ios::sync_with_stdio(0);
    // cin.tie(0);

    solve();

    return 0;
}