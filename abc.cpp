#include<bits/stdc++.h>
using namespace std;

const int MAXN = 1005;
int dp[MAXN][8];

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;

    memset(dp, 0x3f, sizeof dp);
    dp[0][0]=0;

    for(int i=0;i<n;i++){
        int c;
        string s;
        cin>>c>>s;

        int mask = 0;
        for(int j=0;j<(int)s.size(); j++){
            mask |= 1<<(s[j]-'A');
        }

        for(int m=0; m<8; m++){
            dp[i+1][m|mask] = min(dp[i+1][m|mask], dp[i][m]+c);
            dp[i+1][m] = min(dp[i+1][m], dp[i][m]); 
        }
    }

    if(dp[n][7] > 1e6) dp[n][7]=-1;
    cout<<dp[n][7]<<'\n';
    return 0;
}
 