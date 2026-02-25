#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t,n,l,d;
    cin >> t;
    while(t--){
        cin>>n>>l>>d;
        
        int h=d/l+1;
        int t=(n+h-1)/h;
        cout<<t<<endl;

        
    }
}