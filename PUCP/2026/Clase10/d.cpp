#include<bits/stdc++.h>
using namespace std;

#define fastio ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define rep(i,n) for (int i = 0; i < n; ++i)
#define pb push_back
#define int long long 
#define all(v) v.begin(), v.end()


void solve() {
    int n; cin >> n;
    vector<int> v(n);
    rep(i, n) cin >> v[i];
    
    int c = 0;
    int b[n][3];
    memset(b, 0, sizeof(b));
    rep(i, n) {
        while(true) {
            if(v[i] % 2 == 0) {v[i] /= 2;b[i][1]++; continue;}
            if(v[i] % 3 == 0) {v[i] /= 3;b[i][2]++; continue;}
            b[i][0] = v[i];
            break;
        }
    }
    int ga1 = b[0][1];
    int ga2 = b[0][2];

    rep(i, n) {
        if(b[0][0] != b[i][0]) {cout << -1 << endl; return;}
        c += b[i][1] + b[i][2];
        if(b[i][1] <= ga1) ga1 = b[i][1];
        if(b[i][2] <= ga2) ga2 = b[i][2];
    }
    cout << c - n * (ga1 + ga2) << endl;    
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