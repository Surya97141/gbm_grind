//we'll call a number T prime only
//when we have three distinct positive
//divisors.. three positive divisors
#include<bits/stdc++.h>
using namespace std;

bool isprime(long long x){
    if (x<2){
        return false;
    }
    for(long long i=2;i*i<=x;i++){
        if(x%i==0){
            return false;
        }
    }
    return true;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    while(n--){
        long long x;
        cin>>x;

        long long t = sqrtl(x);

        if(isprime(t) && t*t == x){
            cout<<"YES"<<'\n';
        }
        else{
            cout<<"NO"<<'\n';
        }
    }
    return 0;

}



