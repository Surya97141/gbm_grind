#include<bits/stdc++.h>
using namespace std;


const int MAXN = 505;
int n,m;
int ar[MAXN][MAXN];
int ans[MAXN];
int hp=0;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin>>n>>m;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>ar[i][j];
        }
    }

    //compute the baseline XOR
    for(int i=0;i<n;i++){
        hp^=ar[i][0];
    }

    //if the baseline XOR itself is zero
    //then what you can do is... you can go ahead with swapping the same with 
    // you just have to find out a row with 
    // two distinct values and nothing new has to be done


    if(hp==0){
        bool flag = false;

        //here the !flag along with the i<n in the 
        //outer for loop is necessary because we have to quit out of this loop
        //as soon as we have figured out that we do not need the for loop once that 
        //distinct element has been found

        for(int i=0;i<n && !flag; i++){
            for(int j=0; j<m; j++){
                if(ar[i][j] != ar[i][0]){
                    ans[i] = j;
                    flag = true;
                    break;
                }
            }
        }

        if(!flag){
            cout<<"NIE\n";
            return 0;
        }

        cout<< "TAK\n";
        for(int i=0;i<n;i++){
            cout<<ans[i]+1<<(i+1 == n?'\n':' ');
        }

        return 0;
    }
}




