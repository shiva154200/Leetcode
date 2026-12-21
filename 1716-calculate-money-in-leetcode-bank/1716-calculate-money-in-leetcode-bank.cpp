class Solution {
public:
    int totalMoney(int n) {
        int k=n/7;

        int r= (k*(2*28+(k-1)*7))/2;

        int d=n%7;

        r+=(d*(2*(k+1)+(d-1))/2);

        return r;
      

        
    }
};