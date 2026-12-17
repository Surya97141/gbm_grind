#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);


    int n,m;
    cin>>n>>m;

    vector<long long> a(n), b(m);
    for(int i=0;i<n;++i) cin>>a[i];
    for(int j=0;j<m;++j) cin>>b[j];


    long long G = 0;
    for(int i = 1; i<n; ++i){
        G = std::gcd(G, abs(a[i]-a[0]));
    }

    //now going ahead with the precomputation part

    for(int j=0;j<m;++j){
        cout<<std::gcd(a[0]+b[j],G) << (j+1 == m?"":" ");
    }
    cout<<"\n";

    return 0;

    //what we have to do is that we basically have to 
    // go ahead with the addition of a1 to all the numbers in 
    //bi and we would be good to go... is it correct because if it is not 
    // then what is the math behind all of this 
}

    //we actually have to find the GCD
    //for the a1+bj,...an+bj.. then in that case the bj remains the same.. and
    //that would lead to ai+bj being the only changing thing ... rest could be preacalcualted... 