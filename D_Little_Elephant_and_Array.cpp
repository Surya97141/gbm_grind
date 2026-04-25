#include<bits/stdc++.h>
#define s 100001
using namespace std;

int sum[s], l[s], r[s], n, a[s], cnt[s], ans[s];

int main(){
    int n,m;
    cin>>n>>m;
    for(int i=0; i<n; i++){
        cin>>a[i];
        if(a[i]<=n){
            cnt[a[i]]++;
        }
    }
    for(int i=0; i<m; i++){
        cin>>l[i]>>r[i];
    }
    for(int i=1; i<=n; i++){
        if(cnt[i]>=i){
            for(int j=0; j<n; j++){
                sum[j+1] = sum[j]+(a[j]==i);
            }
            for(int k=0; k<m; k++){
                if(sum[r[k]] - sum[l[k]-1]==i){
                    ans[k]++;
                }
            }
        }
    }
    for(int i=0; i<m; i++){
        cout<<ans[i]<<endl;
    }
}//top