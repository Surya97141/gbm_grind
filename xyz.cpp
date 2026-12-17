#include<bits/stdc++.h>
using namespace std;

const int MAXN=505;

int n,m;
int ar[MAXN][MAXN];
int ans[MAXN];
int hp = 0;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>n>>m;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>ar[i][j];
        }
    }

    for(int i=0;i<n;i++){
        hp ^= ar[i][0];
    }

    if(hp==0){
        bool flag = false;
        for(int i=0;i<n && !flag; i++){
            for(int j=0;j<m;j++){
                if(ar[i][j]!=ar[i][0]){
                    ans[i]=j;
                    flag = true;
                    break;
                }
            }
        }
    if(!flag){
        cout<< "NIE\n";
        return 0;
    }

}
cout<< "TAK\n";
    for(int i=0;i<n;i++){
        cout<<ans[i]+1<<(i+1==n? '\n' : ' ');
    }
    return 0;

    //now we have to check whether we would
    // be able to 

}

 
