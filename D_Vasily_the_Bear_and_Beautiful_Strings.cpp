//if the length is less than 2 
//then no modification...
// what we have to do is that ...

//what we have to do is 

#include<bits/stdc++.h>
using namespace std;
using ll=long long;

const ll MOD = 1e9+7;

vector<ll> f, inv;
 
//why do we do the modular inverse in the first place

ll mod_pow(ll b, ll e, ll r=1){
    for(b%=MOD;e>0;e>>=1, b=b*b%MOD){
        if(e&1){
            r=r*b%MOD;
        }
    }


    // ohk so if we have to store the combination formula of n choose r mod MOD
    // so we have n zeros and m 1s and the way we are going to 
    // go ahead is.. we are going to calculate that nCm (obviously for 
    //every single m, which would be coming from the loop)

    //now what we have over here is that
    // we  cannot compute R! and then divide it by just about anything that we have what we can do is... 

    // we have to store it in inv[R]

    //this is being done because this is the only 
    //thing that would fill the reverse factorial table in O(n+m) time
    return r;
}

ll nCr(ll N, ll R){
    if(R<0 || R>N){
        return 0;
    }

    ll numerator = f[N];
    ll denominator = (inv[R]*inv[N-R])%MOD;
    return (numerator*denominator)%MOD;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,m; int g;
    cin>>n>>m>>g;

    //BUILD FACTORIAL AND INVERSE
    //FACTORIAL TABLES

    ll tot = n+m;
    f.assign(tot+1, 1);
    inv.assign(tot+1, 1);

    for(ll i =1; i<=tot; ++i){
        f[i]=(f[i-1]*i)%MOD;
    }

    inv[tot] = mod_pow(f[tot], MOD-2);
    for(ll i=tot; i>=1; --i){
        inv[i-1]=(inv[i]*i)%MOD;
    }

    //

    //EDGE CASE 1: no ones available

    if (m==0){
        cout<<((n%2==1) == (g==0) ?1:0) << '\n';
        return 0;
    }

    // EDGE CASE 2: exactly one '1' available(ADDED)
    if (m==1){
        ll ways_0 = (n%2==0) ? (n/2) : ((n+1)/2+1);
        ll ways_1 = (n+1)-ways_0;
        cout << (g==0?ways_0:ways_1)<<'\n';
        return 0;
    }

    //sweep first-'1' position k & match parity 
    ll ans = 0;
    for(ll k=0; k<=n ;++k){
        ll rem = n+m-1-k;
        

        if(k%2==g){
            ans = (ans+nCr(rem, m-1))%MOD;
        }
    }
    cout<<ans<<'\n';
    return 0;
    
}

 