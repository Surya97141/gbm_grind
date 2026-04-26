#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N=1e6+5;
const int M1=1e9+7, M2=1e9+9;
int b1, tt2, pw1[N], pw2[N];
long long n,l,k;
string s;
vector<int> h1, h2;

int cmp(int l1, int r1, int l2, int r2){
    int len1 = r1-l1+1, len2=r2-l2+1;
    int L=1, R=min(len1, len2), mid, res=0;
    while(L<=R){
        mid = L+(R-L)/2;
        ll v1 = (h1[l1+mid]-1LL*h1[l1]*pw1[mid])%M1;
        ll v2 = (h2[l1+mid]-1LL*h2[l1]*pw2[mid])%M2;
        ll w1 = (h1[l2+mid]-1LL*h1[l2]*pw1[mid])%M1;
        ll w2 = (h2[l2+mid]-1LL*h2[l2]*pw2[mid])%M2;

        if(v1<0){
            v1+=M1;
        }
        if(w1<0){
            w1+=M1;
        }
        if(v2<0){
            v2+=M2;
        }
        if(w2<0){
            w2+=M2;
        }

        if(v1==w1 && v2==w2){
            res=mid;
            L=mid+1;
        }
        else{
            R=mid-1;
        }
    }


        if(res == len1 && res == len2){
            return 0;
        }
        if(res==len1){
            return -1;
        }
        if(res==len2){
            return 1;
        }

        return s[l1+res]<s[l2+res]?-1:1;
    

}

void solve(){
    cin>>n>>l>>k>>s;
    if(k*l > n){
        cout<< "NO\n" ;
        return;
    }
    h1.resize(n+1, 0);
    h2.resize(n+1, 0);
    for(int i=0; i<n; i++){
        h1[i+1] = (1LL*h1[i]*b1+s[i])% M1;
        h2[i+1] = (1LL*h2[i]*tt2+s[i])%M2;
    }
    int bl=-1, br=-1;
    for(int i=1; i<=n;i++){
        if(i-1 != 0 && i-1<l){
            continue;
        }
        ll p = (i-1)/l;
        ll q = (k-1-p>0)?(k-1-p):0;
        ll mj = n-q*l;
        if(mj>=i+l-1){
            int c1=(i-1>0)?1:0;
            int c2=(q>0)?1:0;
            if(c1+c2>k-1){
                continue;
            }
            int cl = i-1, cr = mj-1;
            if (bl==-1)bl=cl, br=cr;
            else if(cmp(cl, cr, bl, br)>0) bl=cl, br=cr;
        }

    }
    if(bl==-1) cout<<"NO\n";
    else cout<<"YES\n"<<s.substr(bl, br-bl+1)<<"\n";
}

int main(){
    mt19937 rd(chrono::steady_clock::now().time_since_epoch().count());
    b1 = 300+rd()%1000;
    tt2 = 300+rd()%1000;

    pw1[0]=pw2[0]=1;
    for(int i=1;i<N;i++){
        pw1[i]=1LL*pw1[i-1]*b1%M1;
        pw2[i]=1LL*pw2[i-1]*tt2%M2;
    }
    int t;
    if(cin>>t){
        while(t--){
            solve();
        }
    }
    return 0;
}
