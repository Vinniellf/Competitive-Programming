#include<bits/stdc++.h>
using namespace std;

#define fastio ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define rep(i,n) for (int i = 0; i < n; ++i)
#define pb push_back
#define int long long 
#define all(v) v.begin(), v.end()

const int INF = 1e15;

void solve() {
    int n; cin >> n;
    vector<int> dp(n + 1, INF);

    dp[n] = 0;
    for(int i = n; i >= 0; i--) {
        if(dp[i] == INF) continue;
        string s = to_string(i);
        rep(j, (int)s.size()) {
            int dig = s[j] - '0';
            if(i - dig >= 0) dp[i - dig] = min(dp[i - dig], dp[i] + 1);
        }
    }
    
    cout << dp[0] << endl;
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