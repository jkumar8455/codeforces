#include <bits/stdc++.h>
using namespace std;

#define vi vector<int>
#define all(v) v.begin(), v.end()

void solve() {
    int n;
    cin>>n;
    vi v(n);
    int ans=0;
    for(int i=0;i<n;i++){
        int t;
        cin>>t;
        ans =max(ans,t);
    }
    cout<<ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--) {
        solve();
        cout<<"\n";
    }
    return 0;
}
