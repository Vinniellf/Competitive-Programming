#include<bits/stdc++.h>
using namespace std;

#define fastio ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define rep(i,n) for (int i = 0; i < n; ++i)
#define pb push_back
#define int long long 
#define all(v) v.begin(), v.end()

const int INF = 1e15;

void solve() {
    int n, x; cin >> n >> x;
    vector<int> v(n), dp(x + 1, INF);
    rep(i, n) cin >> v[i];

    dp[0] = 0;
    for(int i = 1; i <= x; i++) {
        rep(j, n) {
            if(i - v[j] >= 0) dp[i] = min(dp[i], dp[i - v[j]] + 1);
        }
    }

    if(dp[x] != INF) cout << dp[x] << endl;
    else cout << -1 << endl;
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