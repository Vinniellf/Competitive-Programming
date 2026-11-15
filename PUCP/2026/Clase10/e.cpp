#include<bits/stdc++.h>
using namespace std;

#define fastio ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define rep(i,n) for (int i = 0; i < n; ++i)
#define pb push_back
#define int long long 
#define all(v) v.begin(), v.end()


void solve() {
    int n, m; cin >> n >> m;
    vector<int> v(n);
    rep(i, n) cin >> v[i];

    map<int, int> ma;
    rep(i, n) {
        for(int j = 2; j*j <= v[i]; j++) {
            while(v[i] % j == 0) {
                v[i] /= j;
                ma[j] = 1;
            }
        }
        if(v[i] > 1) ma[v[i]] = 1;
    }

    vector<int> ans(m + 1, 1);
    ans[0] = 0;
    for(auto [a, b]: ma) {
        for(int i = a; i <= m; i += a) ans[i] = 0;
    }

    int c = 0;
    rep(i, m + 1) if(ans[i] == 1) c++;
    cout << c << endl;
    rep(i, m + 1) if(ans[i] == 1) cout << i << endl; 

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