#include<bits/stdc++.h>
using namespace std;

#define fastio ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define rep(i,n) for (int i = 0; i < n; ++i)
#define pb push_back
#define all(v) v.begin(), v.end()

void solve() {
    int W, H; cin >> W >> H;
    int n; cin >> n;
    int dp[W + 1][H + 1];
    rep(i, W + 1) rep(j, H + 1) dp[i][j] = i * j;
    rep(i, n) {
        int w, h; cin >> w >> h;
        dp[w][h] = 0;
    }   

    for(int i = 1; i <= W; i++) {
        for(int j = 1; j <= H; j++) {
            if(dp[i][j] == 0) continue;
            for(int c = 0; c <= i; c++) dp[i][j] = min(dp[i][j], dp[i - c][j] + dp[c][j]);
            for(int c = 0; c <= j; c++) dp[i][j] = min(dp[i][j], dp[i][j - c] + dp[i][c]);
        }
    }

    cout << dp[W][H] << endl;
    return;
}

signed main(){
    #ifndef ONLINE_JUDGE 
        freopen("in.txt", "r", stdin);
        //freopen("out.txt", "w", stdout);
    #endif
    fastio;
    int t = 1;
    // cin >> t;

    while(t--) solve();

    return 0;
}