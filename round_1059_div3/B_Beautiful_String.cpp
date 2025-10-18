#include <bits/stdc++.h>
using namespace std;

#define vi vector<int>
#define all(v) v.begin(), v.end()
#define endl "\n"

void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    vi ans;
    for(int i=0;i<n;i++){
        if(s[i]=='0') ans.push_back(i+1);
    }
    cout<<ans.size()<<endl;
    for(auto x:ans){
        cout<<x<<" ";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int tc;
    cin >> tc;
    while (tc--) {
        solve();
        cout<<"\n";
    }
    return 0;
}
