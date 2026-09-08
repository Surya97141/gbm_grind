#include<bits/stdc++.h>
using namespace std;

void solve(int t){

   
        int n;
        cin>>n;
        int ze=0;
        int first , last;
        

        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            if(i==0){
                first = x;
            }
            if(i == n-1) {
                last =x;
            }
            if(x==0){
                ze++;
            }
        }

        if(ze<2){
            cout<<-1<<'\n';
        }
        else if(first ==0 && last == 0){
            cout<<0<<'\n';
        }
        else if(first  == 0 || last == 0){
            cout<<1<<'\n';
        }
        else{
            cout<<2<<'\n';
        }



    }



int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        solve(t);
    }
}