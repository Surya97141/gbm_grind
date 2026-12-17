#include<bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

int main(){
    long long r,g;
    cin>>r>>g;

    long long h = 0;
    while((h+1)*(h+2)/2 <= r+g) h++;
    long long total = h*(h+1)/2;

    vector<int> dp(g+1, 0);
    dp[0] = 1;

    for(int i=1; i<=h; i++)
        for(int j=g; j>=i; j--){
            dp[j]+=dp[j-i];
            if(dp[j]>=MOD) dp[j] -= MOD;

        }
    long long ans=0;
    for(long long j=max(0LL, total-r); j<=g; j++){
        ans = (ans+dp[j]) % MOD;
    }

    cout<<ans<<'\n';
}
    
