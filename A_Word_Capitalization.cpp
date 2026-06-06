#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;

    for (char &c : s)
    {
        c = toupper(c); // main 
        break;
    }

    cout << s;
    return 0;
}
