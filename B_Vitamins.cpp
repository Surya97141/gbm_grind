// petya has to  minimize the cost...
// there are n types of offers

// 

// what we have over here is that 
// we would be assigning 0 or 1 bits to the letts
// A, B, C and what we have to do is that 
// we have to go ahead with this one...
// NOW some optimal technique has to be applied

//so we would be monitoring things bit by bit.. and the way it is going
// to work is....

// every single on bit (representing that letter would be present over there)
// and for that bit we would maybe pick the minimum possible costing 
// juice... and we would be done with this problem..

//result was that the choices
// multiple times scanning the thing is 
// not going to work come what may

//ohk so we re going to rely on the 
//2D DP the traditional way.. and 
//the way we are going to work that 
// out is simple

#include<bits/stdc++.h>
using namespace std;

const int MAXN = 1005;
int dp[MAXN][8];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;

    //what the line below does is.... it basically goes ahead with
    // memset sets raw bytes in memory.. not whole int values
    //it basically is a value mimic infinity... 1.6 * 10^9 
    //and it is small enough so that the dp[i][m]+c never overflows 
    // a signed 32 bit integer(2.14*10^9)



    memset(dp, 0x3F, sizeof dp);
    dp[0][0]=0;

    for(int i=0;i<n;i++){
        int c;
        string s;
        cin>>c>>s;

        int mask = 0;
        for(int j=0;j<(int)s.size();j++){
            //we are having the ASCII subtraction... over here 
            // what we are doing is ... we are bascially
            // 'A'-'A' = 0
            //'B'-'A'=1
            //'C'-'A'=2

            // now we are going to push 1<<"positions obtained from that subtraction"


            mask |= 1<<(s[j]-'A');
        }

        for(int m=0; m<8; m++){

            //what this [m|mask] does is.. it basically goes ahead with the 
            // increasing the value ..after you have chosen the vitamin.. without double counting
            // double counting is avoided because of that 

            dp[i+1][m | mask] = min(dp[i+1][m|mask], dp[i][m]+c);

            dp[i+1][m] = min(dp[i+1][m], dp[i][m]);
        }
    }
    //if this exceeds the 10^6 mark
    if(dp[n][7] > 1e6) dp[n][7] = -1;
    cout<<dp[n][7]<<'\n';
    return 0;

}



#