class Solution {
public:
    int minDeletion(string s, int k) {

        vector<int>v(26,0);
        for(char ch:s) v[ch-97]++;
        sort(v.begin(),v.end());
        int i=0;
        while(v[i]==0) i++;
        int ans=0;
        while(26-i>k){
            ans+=v[i++];
        }

        return ans;
        



        
        
    }
};