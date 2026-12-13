class Solution {
public:
    int maxDistToClosest(vector<int>& seats) {

        int ans = 1;
        int prv = -1;
        for (int i = 0; i < seats.size(); i++) {
            if (seats[i]) {
                if(prv==-1){
                    ans=i;
                }

                else if ((i - 1) > prv) {
                    int d = (i - prv) / 2;
                    if (ans < d)
                        ans = d;
                }
                prv=i;
            }
        }

        if(ans<seats.size()-prv-1) ans=seats.size()-prv-1;

        return ans;
    }
};