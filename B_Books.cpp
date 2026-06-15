#include<bits/stdc++.h>
using namespace std;
int n, t, a[100010], l, k;
//10 extra was taken
int main()
{
    cin>>n>>t;
    for(int i=1; cin>>n; i++)
    {
        a[i] = a[i-1] + n;
        if(a[i] - a[l] > t)
        {
            l++;
        }
        k = max(k, i-l);
    }
    cout<<k<<endl;
}




