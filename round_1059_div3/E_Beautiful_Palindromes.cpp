#include <bits/stdc++.h>
using namespace std;

#define vi vector<int>
#define all(v) v.begin(), v.end()
#define endl "\n"

void solve() {
    int n,k;
    cin>>n>>k;
    vi v(n);
    set<int>st;
    for(int i=0;i<n;i++) {
        cin>>v[i];
        st.insert(i+1);
    }
    for(int i=0;i<n;i++){
        st.erase(v[i]);
    }
    for(auto x:st){
        if(k==0) break;
        v.push_back(x);
        k--;
    }
    for(int i=1;i<=n;i++){
        if(k==0) break;
        int sz=v.size()-1;
        if(sz>=0 && v[sz]==i) continue;
        sz--;
        if(sz>=0 && v[sz]==i) continue;
        k--;
        v.push_back(i);
    }
    for(int i=1;i<=n;i++){
        if(k==0) break;
        int sz=v.size()-1;
        if(sz>=0 && v[sz]==i) continue;
        sz--;
        if(sz>=0 && v[sz]==i) continue;
        k--;
        v.push_back(i);
    }
    for(int i=1;i<=n;i++){
        if(k==0) break;        
        k--;
        v.push_back(i);
    }
    for(int i=n;i<v.size();i++){
        cout<<v[i]<<" ";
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
