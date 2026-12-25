#include<bits/stdc++.h>
using namespace std;

#define nl cout<<"\n"  
using ll=long long
string s;
int main()
{
    cin>>s;
    while(cin>>s>>s)
    {
        cout<<((s.find("...") != -1) ?2:count(s.begin(), s.end(), '.'));
         nl;
    }
}
