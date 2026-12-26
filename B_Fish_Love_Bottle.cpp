#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
 
void solve() {
    ll n,m,l1,r1,l2,r2;
    cin>>n>>m>>l1>>r1>>l2>>r2;    
    if (n<=l1){
        cout<<"Cat\n";
    }
    else if(m+l1<=l2){
        cout<<"Fish\n";
    }
    else if (l1==l2){
        if(n<=m+l1) cout<<"Cat\n";
        else cout<<"Fish\n";
    }
    else if(l2>l1) cout<<"Fish\n";
    else cout<<"Cat\n";
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); 
    int t = 1;
    cin >> t;
    while (t--) solve();
}
