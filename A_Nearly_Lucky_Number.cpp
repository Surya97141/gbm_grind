#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long n;
    int a = 0 ;
    cin >> n;
    long long q = n;
    while (q != 0)
    {
        if(q%10==7 ||q%10==4)
        {
            a++;
        }
       
        q/=10;
    }
     
        if (a == 7 || a == 4)
        {
            cout << "YES"<<endl;;
        }
        else
        {
            cout << "NO"<<endl;
        }
    return 0;
}