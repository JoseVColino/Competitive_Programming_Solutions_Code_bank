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

#include <bits/stdc++.h>
using namespace std;

char mat[8][8];
bool col[8], diag1[15], diag2[15];
int counti = 0;

void search(int y) {
    if (y == 8) {
        counti++;
        return; 
    }

    for (int x = 0; x < 8; x++) {
        if (mat[y][x] == '*' || col[x] || diag1[x + y] || diag2[x - y + 7]) {
            continue;
        }

        col[x] = diag1[x + y] = diag2[x - y + 7] = true;
        search(y + 1);
        col[x] = diag1[x + y] = diag2[x - y + 7] = false;
    }
}

void solve() {
    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            cin >> mat[i][j];
        }
    }

    search(0);
    cout << counti << '\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    solve();
    return 0;
}