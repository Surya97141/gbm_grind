#include<bits/stdc++.h>
using namespace std;
#define ll long long

//Macros are meant to save time
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"

//macros help
void solve()
{
    
    ll n, m ,k, i;
    cin>>n>>m;
    

    ll a[n+18];


    k=0;
    for(i=1;i<=n;i++)

    {
        cin>>a[i];
        if(i>1 && a[i]<a[i-1])
        {
            k=1;
        }
    }
        if(k==1 && m==1)
        {
            NO;
        }
        else
        {
            YES;
        }
    }



int main()   
{
    int t=1;
    cin>>t;
    while (t--)
    {
        solve();
    }
    
     
}
