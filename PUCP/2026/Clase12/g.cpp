#include<bits/stdc++.h>
using namespace std;

#define fastio ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define rep(i,n) for (int i = 0; i < n; ++i)
#define pb push_back
#define int long long 
#define all(v) v.begin(), v.end()

const int INF = 1e9 + 5;

void solve() {
    int n; cin >> n;
    vector<int> v(n + 1, 0);
    vector<vector<int>> dp(n + 1, vector<int>(2, INF));

    for(int i = 1; i <= n; i++) cin >> v[i];

    dp[0][1] = 0; 
    for(int i = 1; i <= n; i++) {
        int c = v[i];
        dp[i][0] = min(dp[i][0], dp[i - 1][1] + c);
        dp[i][1] = min(dp[i][1], dp[i - 1][0]);

        if(i == 1) continue;
        c += v[i - 1];
        dp[i][0] = min(dp[i][0], dp[i - 2][1] + c);
        dp[i][1] = min(dp[i][1], dp[i - 2][0]);
    }

    cout << min(dp[n][0], dp[n][1]) << endl;
    return;
}

signed main(){
    #ifndef ONLINE_JUDGE 
        freopen("in.txt", "r", stdin);
        //freopen("out.txt", "w", stdout);
    #endif
    fastio;
    int t = 1;
    cin >> t;

    while(t--) solve();

    return 0;
}