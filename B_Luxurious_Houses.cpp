#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>> n;
    vector<int> h(n);
    for(int i=0;i<n;++i)
    {
       cin>>h[i];
    }
    vector<int> ans(n);
    int max_right=0;
    for(int i=n-1;i>=0;--i)
    {
        ans[i]=max(0, max_right-h[i]+1);
        max_right=max(max_right, h[i]);
    }
    for(int i=0;i<n;++i)
    {
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    return 0;
}