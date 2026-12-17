#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;

    vector<int> a(n);
    map<int,int> dp;

    int ans=0;
    int curr = 0;

    for(int i=0;i<n;i++){
        cin>>a[i];
        dp[a[i]] = max(dp[a[i]], dp[a[i]-1]+1);

        //we are sort maintaining the length of the longest 
        //subsequence and what we have to do 
        if(dp[a[i]]>ans){
            ans=dp[a[i]];
            curr=a[i];
        }
    }
    //because we have to return the 
    //scout answer.. that is the longest subsequence so far
    cout<<ans<<'\n';

    vector<int> vec;
    //reverse pass


    //it would have been an easy problem if we were asked to only return the length of the longest subsequence...
    //they are asking us to print the subsequence as well
    //now at the 10^5 query...if we have an element that is as large as 10^9 .. that would explode...

    //which is why we are going to go ahead with the reverse pass algorithm... that would be visiting the only those
    // values which form a valid answer

    for(int i=n-1;i>=0;i--){
        if(a[i] == curr){
            curr--;
            //for conversion of the 0 based index to 1 based positions.. or the counting in the normal way 
            //way that we have been doing so far
            vec.push_back(i+1);
        }
    }
    //what we have to do is that we have to return the answer in the right direction 

    //and what we have to return the answer in the right order
    reverse(vec.begin(), vec.end());
    for(int idx:vec){
        cout<<idx<<' ';
    }

    cout<<'\n';
    return 0;

}