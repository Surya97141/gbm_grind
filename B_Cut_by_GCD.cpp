#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll spf(ll n){
    for(ll i =2;i*i<=n;i++){
        if(n%i==0) return i;
    }
    return n;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a==b){
            cout<<-1<<'\n';
            continue;
        }
        ll g = gcd(a,b);
        ll a1=a/g; 

        ll ans = LLONG_MAX;
        if(a1>1){
            ll p =spf(a1);
            ll c=p;
            while(g%p==0){
                g/=p;
                c*=p;
            }ans=min(ans,c);
        }g=gcd(a,b);
        ll b1=b/g;
        if(b1>1){
            ll p = spf(b1);
            ll c=p;
            while(g%p==0){
                g/=p;
                c*=p;
            }
            ans = min(ans,c);
        }
        cout<<ans<<'\n';
    }

}
//hey now I ma standing at a pedestal
//where I don't know what has to be done
// the thing that I am not bale to wrap my head around is that
//codeforces is not easy to come by.... it is not

// and why did i come here... because this is the best all there is .... 
//