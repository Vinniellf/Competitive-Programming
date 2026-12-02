#include<bits/stdc++.h>
using namespace std;

#define fastio ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define rep(i,n) for (int i = 0; i < n; ++i)
#define pb push_back
#define int long long 
#define all(v) v.begin(), v.end()

const int MAXN = 5e5 + 5;

int sol(vector<int> &idx, vector<int> &p, int c) {
    int ans = 1;
    int prev = 1;
    for(int i = 1; i < (int) idx.size(); i++) {
        int curr = max(1LL, -p[idx[i]] + p[idx[i - 1] - 1] + prev + 1);
        ans = max(ans, curr);
        prev = curr;
    }
    return ans;
}


void solve() {
    int n, c; cin >> n >> c;
    vector<int> v(n + 1);
    vector<int> p(n + 1, 0);
    vector<vector<int>> idx(MAXN, vector<int>());
    int ac = 0;
    for(int i = 1; i <= n; i++) {
        cin >> v[i];
        p[i] = p[i - 1];
        idx[v[i]].push_back(i);
        if(v[i] == c) {
            p[i]++;
            ac++;
        }
    }

    int ans = ac;
    for(int i = 0; i < MAXN; i++) {
        if(idx[i].empty() || i == c) continue;
        ans = max(ans, ac + sol(idx[i], p, c));
    }

    cout << ans << endl;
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