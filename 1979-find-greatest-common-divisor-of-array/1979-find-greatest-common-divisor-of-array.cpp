class Solution {
public:
    int findGCD(vector<int>& nums) {

        int mn=1001;
        int mx=1;
        for(int x:nums){
            mn=min(mn,x);
            mx=max(mx,x);
        }

        while(mx%mn){

            int t=mn;
            mn=mx%mn;
            mx=t;
        }

        return mn;
        
    }
};