class Solution {
public:
    int bulbSwitch(int n) {
         long long i=3;
         if(n==0) return 0;
    int ans=1;
    long long z=3;
    while(1){
        if(n<=i) return ans;
        ans++;
        z+=2;
        i+=z;

    }

    return 1;

 
    }
};