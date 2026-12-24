#include <bits/stdc++.h>
using namespace std;


bool cmp(const bitset<100>& x, const bitset<100>& y){
    return x.count() > y.count();
}
void solve() {
    int n,m; cin>>n>>m;
    vector<bitset<100>> a(n);
    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        for(int j=0;j<m;j++){
            if(s[j]=='#') a[i][j]=1;
        }
    }
    sort(a.begin(),a.end(), cmp);
    for(int i=0;i+1<n;i++){
        if((a[i+1] & a[i])!=a[i+1]){
            cout<<"NO\n";
            return;
        }
    }
    cout<<"yEs\n";

}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t = 1;
    cin >> t;
    while (t--) solve();
}
