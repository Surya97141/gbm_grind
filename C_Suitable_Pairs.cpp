 

#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int t;
    cin>>t;

    while(t--){
        ll n;
        cin>>n;
        vector<ll> a(n);
        for(ll i=0;i<n;i++){
            cin>>a[i];
        }
        ll count = 0;
        for(ll l=0;l<n;l++){
            for(ll m=l+1;m<n;m++){
            unordered_set<ll> t;
            if(a[l]==a[m]) count++;

            if(t.count(a[m])) break;
            t.insert(a[m]);

        }
        

    }
    cout<<count<<'\n';
    }
}



 