class Solution {
public:
    int maxProduct(int n) {

        vector<int>v(10,0);
        int t=n;
        
        while(t){
           
            v[t%10]++;
            t=t/10;
        };
        int p=1;
        int b=0;

        for(int i=9;i>=0;i--){

            if(v[i]>1&&b==0){
                return i*i;
            }

            else if(v[i]&&b){
                return p*i;
            }

            else if(v[i]){
                p*=i;
                b=1;
            }

        }

        return 5;





       
        
        
    }
};