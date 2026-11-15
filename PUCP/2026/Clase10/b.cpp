#include<bits/stdc++.h>
using namespace std;

#define fastio ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define rep(i,n) for (int i = 0; i < n; ++i)
#define pb push_back
#define int long long 
#define all(v) v.begin(), v.end()

void deb(vector<int> &v) {
    for(int x: v) cout << x << " ";
    cout << endl;
    return;
}

const int N = 1e5;
vector<int> lp(N+1);
vector<int> pr;

void sieve() {
    for (int i=2; i <= N; ++i) {
        if (lp[i] == 0) {
            lp[i] = i;
            pr.push_back(i);
        }
        for (int j = 0; i * pr[j] <= N; ++j) {
            lp[i * pr[j]] = pr[j];
            if (pr[j] == lp[i]) {
                break;
            }
        }
    }

}


void solve() {
    int n; cin >> n;
    sieve();

    if(n > 2) cout << 2 << endl;
    else cout << 1 << endl;

    n++;
    for(int i = 2; i <= n; i++) {
        if(lp[i] == i) cout << 1 << " ";
        else cout << 2 << " ";
    }
    cout << endl;
    return;
}

signed main(){
    // #ifndef ONLINE_JUDGE 
        // freopen("in.txt", "r", stdin);
        //freopen("out.txt", "w", stdout);
    // #endif
    fastio;
    int t = 1;
    // cin >> t;

    while(t--) solve();

    return 0;
}