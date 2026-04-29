//A beautiful year indeed
#include<bits/stdc++.h>
using namespace std;

bool distinct(int n)
{
    string s= to_string(n);
    set<char> st(s.begin(), s.end());
    return st.size() == s.size();
}

int main()
{
    int y;
    cin>>y;

    int year=y+1;
    while(!distinct(year))
    {
        year++;
    }
    cout<<year;
    return 0;
}
