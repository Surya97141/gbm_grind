#include<bits/stdc++.h>
using namespace std;
int n,x,a[1011];

void refuel()
{
     int c=0;
     cin>>n>>x;
     for(int i=1;i<=n;i++)
     {
         cin>>a[i];
         c=max(c,(a[i]-a[i-1]));
     }
     cout<<max(c,2*(x-a[n]))<<endl;
}

int main()
{
    int t=1;
    cin>>t;
    while(t--)

    {
        refuel();
    }
}

 