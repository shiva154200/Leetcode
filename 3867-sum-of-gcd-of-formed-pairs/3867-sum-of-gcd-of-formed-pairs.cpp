class Solution {
public:
    int gcd(int a,int b){

        while(a%b!=0){
            int t=b;
            b=a%b;
            a=t;
        }

        return b;

    }
    long long gcdSum(vector<int>& nums) {
        vector<int>prefixgcd(nums.size(),0);
        int mx=1;
        for(int i=0;i<nums.size();i++){
            mx=max(mx,nums[i]);
            prefixgcd[i]=gcd(mx,nums[i]);

        }

        sort(prefixgcd.begin(),prefixgcd.end());
 
        for(int x:prefixgcd) cout<<x<<" ";
       

        long long sum=0;

        int i=0;
        int j=nums.size()-1;
        while(i<j){
            sum+=gcd(prefixgcd[i],prefixgcd[j]);
            i++;j--;
        }
        
        return sum;
    }
};