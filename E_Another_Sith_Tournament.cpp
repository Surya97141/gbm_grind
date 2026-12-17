#include<bits/stdc++.h>
using namespace std;

const int MAXN = 18;
const int MASK = 1<<MAXN;

int n;
double p[MAXN][MAXN];
double dp[MASK][MAXN];
 

 

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>p[i][j];
        }
    }

    int full_mask = (1<<n)-1;

    dp[full_mask][0]=1.0;

    for(int mask=full_mask-1; mask>=1; mask--){
        for(int winner = 0;winner<n;winner++){
            if(!(mask&(1<<winner))) continue;

            double best_prob = 0.0;
            for(int j=0;j<n;j++){
                if (mask&(1<<j)) continue;
            

            int nmask = mask | (1<<j);
            double prob = p[winner][j] * dp[nmask][winner]+
                            p[j][winner]*dp[nmask][j];

            if(prob>best_prob){
                best_prob=prob;
            }
        }
            dp[mask][winner]=best_prob;

        }
        
    }
    double ans=0.0;
    for(int i=0;i<n;i++){
        ans = max(ans, dp[1<<i][i]);
    }

    cout<<fixed<<setprecision(15)<<ans<<'\n';
    return 0;


