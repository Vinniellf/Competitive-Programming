#include<bits/stdc++.h>
using namespace std;

#define fastio ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define rep(i,n) for (int i = 0; i < n; ++i)
#define pb push_back
#define int long long 
#define all(v) v.begin(), v.end()

const int MAXN = 1005;
const int INF = 1e12;

int dp[MAXN][MAXN];

void solve() {
    int n, m, c; cin >> n >> m >>c;
    vector<int> p(n, 0);
    vector<vector<int>> g(n);
    rep(i, n) cin >> p[i];

    rep(i, m) {
        int u, v; cin >> u >> v;
        u--; v--;
        g[u].push_back(v);
    }

    rep(i, MAXN) rep(j, MAXN) dp[i][j] = -INF;
    dp[0][0] = 0;
    int ans = 0;
    rep(i, MAXN - 1) {
        rep(u, n) {
            if(dp[i][u] != -INF) {
                for(int v: g[u]) {
                    dp[i + 1][v] = max(dp[i + 1][v], dp[i][u] + p[v]);
                }
            }
        }
        ans = max(ans, dp[i][0] - c * i * i);
    }

    cout << ans << endl;
    return;
}

signed main(){
    freopen("time.in", "r", stdin);
    freopen("time.out", "w", stdout);
    fastio;
    int t = 1;
    // cin >> t;

    while(t--) solve();

    return 0;
}