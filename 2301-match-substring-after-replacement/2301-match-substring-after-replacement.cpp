class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {

        unordered_map<char,unordered_set<char>>mp;
        for(auto &v:mappings){
            mp[v[0]].insert(v[1]);
        }

        int i=0;
        while(i<=s.length()-sub.length()){
            int k=0;
            for(int j=i;k<sub.length();j++,k++){
                if(s[j]==sub[k]||mp[sub[k]].count(s[j])) continue;
                else break;
            }
            if(k==sub.length()) return true;
            i++;
        }

        return false;
        
    }
};