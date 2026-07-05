#include<bits/stdc++.h>
using namespace std;
int n, m[500001], k, i, z;
//array size declared, global declaration helps a lot

int main()
{
    cin >>n>>z;
    for(int i=0; i<n; i++)
    {
        cin>>m[i];
    }
    sort(m,m+n);
    for(i=0;i<n;i++)
    {
        if(m[i]-z >= m[k])
        {
            k++;
        }
        
    }
cout<<min(k, n/2);
}
