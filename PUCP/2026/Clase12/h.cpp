#include<bits/stdc++.h>
using namespace std;

#define fastio ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define rep(i,j, n) for (int i = j; i < n; ++i)
#define pb push_back
#define int long long 
#define all(v) v.begin(), v.end()

void solve() {
    int n, c; cin >> n >> c;
    vector<int> v(n + 1, 0);
    rep(i, 1, n + 1) {
        char a; cin >> a;
        if(a == 'H') v[i] = 1;
        if(a == 'S') v[i] = 2;
    }
        

    int dp[n + 1][c + 1][3];
    memset(dp, 0LL, sizeof(dp));

    for(int i = 1; i <= n; i++) {
        for(int j = 0; j <= c; j++) {
            for(int k = 0; k <= 2; k++) {
                //mantener
                dp[i][j][k] = max(dp[i][j][k], dp[i - 1][j][k] + (v[i] == k ? 1 : 0));

                //cambiar 
                if(j == 0) continue;
                rep(l, 0, 3) {
                    if(l == k) continue;
                    dp[i][j][k] = max(dp[i][j][k], dp[i - 1][j - 1][l] + (v[i] == k ? 1 : 0));
                }
            }
        }
    }

    int ans = 0;
    rep(i, 0, c + 1) rep(j, 0, 3) ans = max(ans, dp[n][i][j]);
    cout << ans << endl;
    return;
}

signed main(){
    #ifndef ONLINE_JUDGE 
        freopen("in.txt", "r", stdin);
        //freopen("out.txt", "w", stdout);
    #endif
    freopen("hps.in", "r", stdin);
    freopen("hps.out", "w", stdout);
    fastio;
    int t = 1;
    // cin >> t;

    while(t--) solve();

    return 0;
}