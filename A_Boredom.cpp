#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;

    vector<long long> cnt(100001, 0);
    vector<long long> dp(100001, 0);

    int mx=0;

    for(int i = 0; i<n; i++){
        int x;
        cin>>x;
        cnt[x]++; //the moment we take the input of n .. what we 
        // are going to do is that we are going to deal with increasing the count of that 
        //value... this happens to be the 
        mx = max(mx,x);
    }

    dp[1] = cnt[1];


    // we are starting from 2 because 1 has already been decided..
    for(int i=2; i<=mx; ++i){  // the loop runs till mx and that would be the upper limit until our problem would run
        //we focus on taling and not taking then we have two things in our hand and those are
        // if we are considering this element then we would not be considering the previous element.. 
        //i.e i-2 th element would be chosen... 
        //if we are NOT considering the current element then that would mean that we are
        //considering i-1 th element...
        dp[i] = max(i*cnt[i]+dp[i-2], dp[i-1]);

    }

    cout << dp[mx]<<'\n';

    return 0;

}


