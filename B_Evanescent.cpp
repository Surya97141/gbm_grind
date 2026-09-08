#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    scanf("%d", &t);
    while(t--){
        int n;
        scanf("%d", &n);
        char buf[200005];
        scanf("%s", buf);
        string s(buf, buf+n);

        int L0 = 1;
        for(int i=1; i<n; i++){
            if(s[i] != s[i-1]){
                L0++;
            }
        }
        int maxReduction = 0;
        for(int i = 1; i<=n-2; i++){
            if(s[i] != s[i-1] && s[i] != s[i+1]){
                int red = (s[i-1] == s[i+1]) ?2 :1;
                maxReduction = max(maxReduction, red);

                }
        }
        printf("%d\n", L0-maxReduction);

    }
}