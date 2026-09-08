#include<bits/stdc++.h>
using namespace std;

void solve(int t){

     int n;
     cin>>n;
     int a=0; 
     int rs=0;
     for(int i=0;i<n;i++){
        string x;
        cin>>x;
        a++;
        if(x=="+"){
            rs++;
        }
        else if(x == "-"){
            rs--;
        }
        else if(x == "0"){
            rs=a;
        }
     }
     cout<<rs<<'\n';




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