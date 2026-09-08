#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
using u64 = unsigned long long;
 
using pii = pair<int, int>;
using pll = pair<i64, i64>;

template <class T> using vec = vector<T>;
template <class T> using minheap = priority_queue<T, vector<T>, greater<T>>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
#define sz(x) (int)(x).size()
#define pb push_back
#define eb emplace_back
#define fi first
#define se second

#define FOR(i, a, b) for (int i = (a); i < (b); ++i)
#define ROF(i, a, b) for (int i = (b) - 1; i >= (a); --i)
#define rep(i, n) FOR(i, 0, n)
#define per(i, n) ROF(i, 0, n)


void solve(){
    i64 n, k;
    cin>>n>>k;

    i64 lo = 1, hi = n*k;

    while(lo<hi){
        i64 mid = lo+(hi-lo)/2;

        i64 cnt = mid - mid/n; // this is calculating tehe floor value

        if(cnt>=k){
            hi = mid;
        }
        else{
            lo = mid+1;
        }
        
    }
    cout<<lo<<'\n';
}

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);

    int T;
    cin>>T;

    while(T--){
        solve();
    }
    return 0;
}