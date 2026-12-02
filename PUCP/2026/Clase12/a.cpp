#include<bits/stdc++.h>
using namespace std;

#define fastio ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define rep(i,n) for (int i = 0; i < n; ++i)
#define pb push_back
#define int long long 
#define all(v) v.begin(), v.end()

void solve() {
    int n; cin >> n;
    vector<int> v(n + 1), dp(n + 1);
    for(int i = 1; i <= n; i++) cin >> v[i];

    dp[2] = abs(v[2] - v[1]);
    for(int i = 3; i <= n; i++) {
        dp[i] = min(dp[i - 2] + abs(v[i] - v[i - 2]), dp[i - 1] + abs(v[i] - v[i - 1]));
    }

    cout << dp[n] << endl;
    return;   
}

signed main(){
    #ifndef ONLINE_JUDGE 
        // freopen("in.txt", "r", stdin);
        //freopen("out.txt", "w", stdout);
    #endif
    fastio;
    int t = 1;
    // cin >> t;

    while(t--) solve();

    return 0;
}