#include<bits/stdc++.h>
using namespace std;

#define fastio ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define rep(i,n) for (int i = 0; i < n; ++i)
#define pb push_back
#define int long long 
#define all(v) v.begin(), v.end()

const int MOD = 1e9 + 7;

void solve() {
    int n, x; cin >> n >> x;
    vector<int> v(n), dp(x + 1, 0);
    rep(i, n) cin >> v[i];

    dp[0] = 1;
    for(int i = 1; i <= x; i++) {
        for(int j = 0; j < n; j++) {
            if(i - v[j] >= 0) dp[i] = (dp[i] + dp[i - v[j]]) % MOD;
        }
    }
    cout << dp[x] << endl;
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