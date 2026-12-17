#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const ll MOD = 1e9 + 7;

ll build_pallet_size(ll bundle_size, ll level){
    ll total_sticks = 1;
    bundle_size %= MOD;
    while(level>0){
        if (level & 1) total_sticks = (total_sticks* bundle_size)%MOD;
        bundle_size = (bundle_size * bundle_size) % MOD;
        level >>= 1;
    }
    return total_sticks;
}

int main(){
    ios_base::sync_with_stdio(false);

    ll n,x;
    cin>>n>>x;

    vector<ll> customer_tags(n);
    ll truck_height_limit = 0;
    for(int i=0;i<n;i++){
        cin>>customer
    }
}



#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll MOD = 1e9 + 7;

// Helper machine: Calculates the actual stick count of a Giant Pallet (x^cur_level % MOD)
ll build_pallet_size(ll bundle_size, ll level) {
    ll total_sticks = 1;
    bundle_size %= MOD;
    while (level > 0) {
        if (level & 1) total_sticks = (total_sticks * bundle_size) % MOD;
        bundle_size = (bundle_size * bundle_size) % MOD;
        level >>= 1;
    }
    return total_sticks;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // n = number of firewood piles dumped on the floor
    // x = the strict bundling rule (how many smaller bundles make 1 bigger crate)
    ll n, x;
    cin >> n >> x;

    vector<ll> customer_tags(n);
    ll truck_height_limit = 0; // 's': the total sum of tags (maximum allowed level)
    for (int i = 0; i < n; ++i) {
        cin >> customer_tags[i];
        truck_height_limit += customer_tags[i];
    }

    // STEP 1: Sort the messy floor into neat corners by package size (Level).
    // 'floor_piles[level]' stores how many packages of size (x^level) we currently have.
    map<ll, ll> floor_piles;
    for (int i = 0; i < n; ++i) {
        ll package_level = truck_height_limit - customer_tags[i];
        floor_piles[package_level]++;
    }

    // STEP 2: Start tidying up from the smallest package size on the floor.
    // Since customer_tags is sorted ascending, the last tag gives the smallest level.
    ll cur_level = truck_height_limit - customer_tags[n - 1];

    // STEP 3: Keep bundling upward as long as the current corner has ZERO leftover packages.
    // If the count is evenly divisible by 'x', tie every group of 'x' into 1 larger crate!
    while (floor_piles[cur_level] % x == 0) {
        ll new_crates_formed = floor_piles[cur_level] / x;
        
        floor_piles[cur_level + 1] += new_crates_formed; // Push merged crates up one level
        floor_piles[cur_level] = 0;                      // Current corner is now completely empty
        cur_level++;                                     // Move up to inspect the next size
    }

    // STEP 4: We hit a snag—there are leftover packages at 'cur_level' that can't be merged.
    // Every higher pile is made of groups of 'cur_level', so 'cur_level' evenly divides everything!
    // Apply the safety rule: cap the final package level at the truck's height limit ('s').
    ll winning_level = min(cur_level, truck_height_limit);

    // Convert the winning package level into its actual stick count (x^winning_level % MOD)
    cout << build_pallet_size(x, winning_level) << '\n';

    return 0;
}