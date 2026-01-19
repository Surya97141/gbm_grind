#include <bits/stdc++.h>
using namespace std;

#define C cin >> t

main()
{
    int t, n;
    for (C; C >> n;)
    {
        for (puts(n - 1 ? "NO" : "YES"), n = t; --n;)
            C;
    }
}

