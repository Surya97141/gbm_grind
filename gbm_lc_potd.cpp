class Solution{
    public:
        int numberOfStableArrays(int zero, int one, int limit){
            //this is for the safety purpose
            const int MOD = 1e9+7;

            vector dp(zero+1, vector(one+1, vector<long long>(2,0)));

            dp[0][0][0] = dp[0][0][1] = 1;

            for(int z=0; z<=zero; z++){
                
                for(int o=0; o<=one; o++){
                    if(z>0){
                        dp[z][o][0] = dp[z-1][o][1] % MOD;

                        if(z-limit-1 >= 0){
                            dp[z][o][0] = (dp[z][o][0] - dp[z-limit-1][o][1] + MOD) % MOD;
                        }

                        if(z>1){
                            dp[z][o][0] = (dp[z][o][0] + dp[z-1][o][0]) % MOD;
                        }
                    }

                    if(o>0){
                        dp[z][o][1] = dp[z][o-1][0] % MOD;

                        if(o-limit-1 >= 0){
                            dp[z][o][1] = (dp[z][o][1] + dp[z][o-1][1]) % MOD;
                        }
                    }
                }
            }
            return (dp[zero][one][0] + dp[zero][one][1]) % MOD;
        }
};
