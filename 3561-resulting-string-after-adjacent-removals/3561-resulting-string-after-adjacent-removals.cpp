class Solution {
public:
    string resultingString(string s) {

        string ans="";
        for(int i=0;i<s.size();i++){
            if(ans.size()==0|| abs(s[i]-ans.back())%24!=1) ans.push_back(s[i]);
            else{
                ans.pop_back();
            }

        }

        return ans;

       
        
    }
};