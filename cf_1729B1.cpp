#include<bits/stdc++.h>
using namespace std;
//#define pragma is not used because we are learning
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        
        string s;
        cin>>s;

        string result="";
        int i=s.length()-1;
        while(i>=0)
        {
            if(s[i]=='0')
            {
                int num=(s[i-2]-'0')*10+(s[i-1]-'0');
                result+=('a'+num-1);
                i-=3;
            }
            else
            {
                int num=s[i]-'0';
                result+=('a'+num-1);
                i-=1;
            }
        }
        reverse(result.begin(),result.end());
        cout<<result<<endl;
    }
    return 0;
}
