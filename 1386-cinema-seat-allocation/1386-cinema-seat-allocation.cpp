
class Solution {
public:
    int maxNumberOfFamilies(int n, vector<vector<int>>& reservedSeats) {

        unordered_map<int, int> mp;

        for(auto &v : reservedSeats) {
            int r = v[0];
            int c = v[1];

            if(c >= 2 && c <= 5)
                mp[r] |= 1;

            if(c >= 4 && c <= 7)
                mp[r] |= 2;

            if(c >= 6 && c <= 9)
                mp[r] |= 4;
        }

        int ans = 2 * (n - mp.size());

        for(auto &[row, mask] : mp) {

            if(mask == 0)
                ans += 2;

            else if((mask & 5) == 0)
                ans += 2;

            else if((mask & 2) == 0 ||
                    (mask & 1) == 0 ||
                    (mask & 4) == 0)
                ans += 1;
        }

        return ans;
    }
};
