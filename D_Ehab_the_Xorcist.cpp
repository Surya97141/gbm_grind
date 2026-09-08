#include<bits/stdc++.h>
using namespace std;

using i64 = long long;
using u64 = unsigned long long;
 
using pii = pair<int, int>;
using pll = pair<i64, i64>;

template <class T>using vec = vector<T>;
template <class T>using minheap = priority_queue<T, vector<T>, greater<T>>;

#define all(x) begin(x), end(x)
#define rall(x) rbegin(x), rend(x)
#define sz(x) (int)(x).size()
#define pb push_back
#define eb emplace_back
#define fi first
#define se second

#define FOR(i,a,b) for (int i=(a); i<(b); ++i)
#define ROF(i,a,b) for (int i = (b)-1; i>=(a); --i)
#define rep(i,n) FOR(i, 0, n)
#define per(i, n) ROF(i,0,n)


void solve(){
    i64 u, v;
    cin>>u>>v;
    //XOR can't be greater than sum
    if(u>v){
        cout<<-1<<'\n';
        return;
    }
    //SUM and XOR have same parity
    if((u&1) != (v&1)){
        cout<<-1<<'\n';
        return ;
    }

    //one element is already optimal
    if(u==v){
        if(u==0){
            cout<<0<<'\n';
        }
        else{
            cout<<1<<'\n';
            cout<<u<<'\n';
        }
        return ;
    }

    i64 x = (v-u)/2;

    if((u&x) == 0){
        cout<<2<<'\n';
        cout<<(u|x)<<' '<<x<<'\n';
        return;
    }

    cout<<3<<'\n';
    cout<<u<<' '<<x<<' '<<x<<'\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}