#include <bits/stdc++.h>
using namespace std;

#define vi vector<int>
#define all(v) v.begin(), v.end()
#define endl "\n"
#define clz(a) __builtin_clz(a)
void solve() {
    int a,b;
    cin>>a>>b;
    int lsa=31-clz(a);
    int lsb=31-clz(b);    
    if(lsb>lsa){
        cout<<"-1";
    }
    else{
        int c=a^b;
        if(c<=a){
            cout<<1<<endl<<c;
        }
        else{
            int ff=c^(1<<lsa);
            cout<<2<<endl<<ff<<" "<<(1<<lsa);
        }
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
