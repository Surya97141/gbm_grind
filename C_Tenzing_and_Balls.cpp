#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n+1);
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }

    vector<long long> dp(n+1, 0);
    vector<long long> best(n+1, LLONG_MIN);

    for(int i=1; i<=n; ++i){
        dp[i] = dp[i-1];

        if(best[a[i]] != LLONG_MIN){
            dp[i] = max(dp[i], best[a[i]]+i+1);
        }
        best[a[i]] = max(best[a[i]],dp[i-1]-i);
    }
    cout<<dp[n]<<"\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin>>t; while(t--) solve();  return 0;
}