#include <bits/stdc++.h>
using namespace std;
//this helps in handling large inputs okkaayy!
const int MOD = 1e9+7;

 
vector<bool> getPrimes(int maxVal) {
    vector<bool> prime(maxVal+1,true);
    prime[0]=prime[1]=false;
    for(int i=2;i*i<=maxVal;++i)
        if(prime[i])
            for(int j=i*i;j<=maxVal;j+=i)
                prime[j]=false;
    return prime;
}

int main() {
    int n; cin >> n;
    if(n < 4) { cout << 0 << endl; return 0; }

       
    vector<bool> isPrime = getPrimes(36);

    
    int dp[10][10][10] = {};
     
    for(int a=0;a<10;a++)
        for(int b=0;b<10;b++)
            for(int c=0;c<10;c++)
                for(int d=0;d<10;d++)
                    if(isPrime[a+b+c+d])
                        dp[b][c][d] = (dp[b][c][d] + 1)%MOD;

     
    for(int len=5; len<=n; len++) {
        int ndp[10][10][10] = {};
        for(int b=0;b<10;b++)
            for(int c=0;c<10;c++)
                for(int d=0;d<10;d++)
                    for(int a=0;a<10;a++)
                        if(isPrime[a+b+c+d])
                            ndp[c][d][a] = (ndp[c][d][a] + dp[b][c][d])%MOD;
         
        for(int x=0;x<10;x++)
            for(int y=0;y<10;y++)
                for(int z=0;z<10;z++)
                    dp[x][y][z] = ndp[x][y][z];
    }

    
    int ans = 0;
    for(int a=0;a<10;a++)
        for(int b=0;b<10;b++)
            for(int c=0;c<10;c++)
                ans = (ans + dp[a][b][c])%MOD;
    cout << ans << endl;
}
