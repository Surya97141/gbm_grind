#include<bits/stdc++.h>
using namespace std;
#define nl cout<<"\n"  
#define ll long long 
//Macros do shorten work 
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
