#include<bits/stdc++.h>
using namespace std;

#define fastio ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define rep(i,n) for (int i = 0; i < n; ++i)
#define pb push_back
#define int long long 
#define all(v) v.begin(), v.end()

void solve() {
    int n, k; cin >> n >> k;
    vector<int> v(n + 1, 0), dp(n + 1, 0);
    for(int i = 1; i <= n; i++) cin >> v[i];
    for(int i = 1; i <= n; i++) {
        int mx = 0;
        for(int j = 0; j < k; j++) {
            if(i - j - 1 < 0) continue;
            mx = max(mx, v[i - j]);
            dp[i] = max(dp[i], dp[i - j - 1] + mx * (j + 1));
        }
    }

    cout << dp[n] << endl;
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