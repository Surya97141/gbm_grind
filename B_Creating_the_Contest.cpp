 #include<bits/stdc++.h>
 using namespace std;




int main(){
    //to separate the input and output stream
    //to curb the memory allocation policies of
    //cin and cout .. as these are slower than scanf and printf

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;

    vector<int> a(n);

    for(auto &x:a){
        cin>>x;
    }

    vector<int> dp(n);

    dp[0]=1;//because the first value at 
    // the zeroth index is in itself a sequence

    int ans=1;

    for(int i=1;i<n;i++){
        if(a[i]<=2*a[i-1]) //condition of adjacent elements is satisfied
        {
            dp[i]=dp[i-1]+1;
        }
        else
        {
            dp[i]=1;
        }
        ans = max(ans, dp[i]);
        
    }
    cout<<ans<<'\n';
        return 0;

}