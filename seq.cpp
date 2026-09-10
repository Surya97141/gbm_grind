class Solution {
public:
    bool checkDivisibility(int n) {
        int q=n;
        long long p=1;
        int s=0;
        while(q!=0){
            int digit = q % 10;
            s+=digit;
            p*=digit;
            q/=10;
        }
        long long f=s+p;

        if(n%f==0){
            return true;
        }
        else{
            return false;
        }
        
    }
};