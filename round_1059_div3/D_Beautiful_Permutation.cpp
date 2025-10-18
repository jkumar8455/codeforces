#include <bits/stdc++.h>
using namespace std;

#define vi vector<int>
#define all(v) v.begin(), v.end()
#define endl "\n"
int query(int t,int l,int r){
    cout<<t<<" "<<l<<" "<<r<<"\n";
    int m;
    cin>>m;
    return m;
}
void solve() {
    int n;
    cin>>n;
    int len=query(2,1,n)-query(1,1,n);
    int l=1,r=n;
    while(l<r){
        int mid=(l+r)>>1;
        if(query(2,1,mid)-query(1,1,mid)==len){
            r=mid;
        }
        else{
            l=mid+1;
        }
    }
    cout<<"! "<<r-len+1<<" "<<r;
}

int main() {
    // ios_base::sync_with_stdio(false);
    // cin.tie(nullptr);
    // cout.tie(nullptr);
    int tc;
    cin >> tc;
    while (tc--) {
        solve();
        cout<<"\n";
    }
    return 0;
}
