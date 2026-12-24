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

int digit_sum(int n,int a,int b){
    int sum=0;
    int copy = n;
    while (copy>=1){
        sum += copy%10;
        copy /=10;
    }
    if ((sum >= a) && (sum <= b)){
        return n;
    }
    return 0;
}

void solve(){

    int n,a,b,sum=0;
    cin >> n >> a >> b;
    for (int i=1;i<=n;i++){
        sum += digit_sum(i,a,b);
    }
    cout << sum << '\n';
}

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();

    return 0;
}