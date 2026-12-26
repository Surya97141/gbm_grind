#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using vll = vector<ll>;
 

 
void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;
    vector<int> dp(n+1,0);
    for(int i=1;i<=n;i++){
        if(s[i-1]=='B'){
            dp[i]=dp[i-1]+1;
        }else{
            dp[i] = dp[i-1];
            if(i>=2 && s[i-1]=='R'){
                dp[i]=max(dp[i], dp[i-2]+1);
            }
        }
    }
    cout<<dp[n]<<'\n';   
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t = 1;
    cin >> t;
    while (t--) solve();
}


 