#include<bits/stdc++.h>
using namespace std;
using ll= long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    //WE HAVE TWO conditions over here and those are
    int t;
    cin>>t;
    int n,x;
    while(t--){
        int n; ll x;
        cin>>n>>x;

        vector<ll> a(n);
        for(ll &v:a){
            cin>>v;
        }
        for(int i=0;i<n;i++){
            ll b=0, prev_m=0, bs = 0;
            for(int pos=0;pos<=i+1;++pos){
                ll m = max(prev_m,x);
                ll cost = bs+m;
                for(int j=pos; j<=i; ++j){
                    m = max(m,a[j]);
                    cost+=m;
                }
                b = max(b, cost);
                if (pos<=i){
                    prev_m = max(prev_m,a[pos]);
                    bs += prev_m;
                }
            }
            cout<<b<<" \n"[i==n-1];
            
            
        }
 
    }
    return 0;

}