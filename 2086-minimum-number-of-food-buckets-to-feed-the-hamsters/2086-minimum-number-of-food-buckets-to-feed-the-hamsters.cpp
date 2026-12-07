class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans=0;

        string s="H"+hamsters+"H";
        int h=0;
        
       int i=1;

       while(i<=hamsters.size()){
        if(s[i]=='H'){
        
            if(s[i+1]=='.'){
                ans++;
                i+=3;
            }
            else if(s[i-1]=='.') {i+=1;
            ans++;}
            else {
                h++;
                i++;
            }


        }
        else i++;

       }

        if(h) return -1;

        return ans;
        
    }
};