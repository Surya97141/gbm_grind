#include <bits/stdc++.h>
using namespace std;

 
void solve() {
    int n, k;
    cin >>n>>k;

    vector<int> a(n);
    for(int &x:a){
        cin>>x;
    }
    sort(a.begin(), a.end());
    vector<int> pre_or(n), pre_and(n), suf_or(n), suf_and(n);

    for(int i=0;i<n;i++){
        if(i%k==0){
            pre_or[i] = a[i];
            pre_and[i] = a[i];
        }else{
            pre_or[i] = pre_or[i-1] | a[i];
            pre_and[i] = pre_and[i-1] & a[i];
        }
    }
    for(int i=n-1; i>=0;i--){
        if(i == n-1 || (i+1) % k==0){
            suf_or[i] = a[i];
            suf_and[i] = a[i];
        }
        else{
            suf_or[i] = suf_or[i+1] | a[i];
            suf_and[i] = suf_and[i+1] & a[i];
        }
    }

    int ans = INT_MAX;
    for(int i=0;i+k<=n;i++){
        int r = i+k-1;
        int win_or = suf_or[i] | pre_or[r];
        int win_and = suf_and[i] & pre_and[r];
        ans = min(ans, win_or-win_and);
    }
    cout<<ans<<'\n';
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t = 1;
    cin >> t;
    while (t--) solve();
}
