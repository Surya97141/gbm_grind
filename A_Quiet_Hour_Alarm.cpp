#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vll = vector<ll>;
 
const int MOD = 1e9 + 7; 
const int INF = 1e9;
const ll LINF = 1e18;
 
void solve() {
    int a,d,l,r,k;
    cin>>a>>d>>l>>r>>k;

    int pr = a;
    for (int i=1;i<=k;i++){
        if(pr>=l && pr<=r)
            pr = r+1;
        
        if(i<k)
            pr+=d;
        
    }cout<<pr<<'\n';
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int test;
    cin>>test;
    while(test--){
        solve();
    }   
}

 