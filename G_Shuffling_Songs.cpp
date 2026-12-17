#include<bits/stdc++.h>
using namespace std;

const int MAXN = 16;
const int MASK = 1<<MAXN;

int dp[MASK][MAXN];
bool mat[MAXN][MAXN];

void solve(){
    int n;
    cin>>n;

    map<string, int> id_map;
    int id_counter = 0;
    auto get_id = [&](const string &s){
        auto it = id_map.find(s);
        if(it != id_map.end()){
            return it->second;
        }
        return id_map[s] = id_counter++;
    };

    vector<int> g(n), w(n);
    for(int i=0;i<n;i++){
        string gs, ws;
        cin>>gs>>ws;
        g[i] = get_id(gs);
        w[i] = get_id(ws);
    }

    //1. Build adjacency/compatibility matrix: true if songs 
    // share genre or writer

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            mat[i][j] = (g[i] == g[j] || w[i] == w[j]);
        }
    }

    //reset DP table for the current test case

    int total_masks = 1<<n;
    for(int mask=0; mask<total_masks; mask++){
        for(int i=0;i<n;i++){
            dp[mask][i] = 0;
        }
    }

    //Base case:single-song playlists have length 1
    for(int i=0;i<n;i++){
        dp[1<<i][i] = 1;
    }

    int ans = 1;//at least one song can be kept(since n>=1)


    //Bitmask DP transitions over subsets and last-placed song

    for(int mask = 1; mask<total_masks; mask++){
        for(int i=0;i<n;i++){
            if(!(mask&(1<<i))){
                continue;
            }

            for(int j=0;j<n;j++){
                if(mask & (1<<j)){
                    continue;
                }
            
            int nmask = mask|(1<<j);

             
            if(mat[i][j]){
                dp[nmask][j] = max(dp[nmask][j], dp[mask][i]+1);
            }
            

            dp[nmask][i] = max(dp[nmask][i], dp[mask][i]);
        }
        ans = max(ans, dp[mask][i]);
    }
    }

cout<<n-ans<<'\n';

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}

    //now what we have to check is 
    //have you ever tried of entering the why of things
    // if you don't know how things are working then how would you
    //know for sure when it is not



//learn easier things first then go ahead with difficult one
//how does this idea relate to something that I already 
//know and how could i use this Idea somewhere else

//what happens to this idea under a different set of conditions?
//following the things doesn't necessarily mean
//that you have learnt to apply them as well


//teaching installs understanding

//practicing solidifies it

