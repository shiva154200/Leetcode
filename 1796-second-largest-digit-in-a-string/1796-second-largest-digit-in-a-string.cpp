class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        int f=-1;
        int sc=-1;
        for(int i=0;i<n;i++){
            if(s[i]>=48&&s[i]<=57){
                if((s[i]-48)>f){
                    sc=max(f,sc);
                    f=s[i]-48;
                }
                else if((s[i]-48)>sc&&s[i]-48<f){
                    sc=s[i]-48;
                }

            }
        }

        return sc;
        
    }
};