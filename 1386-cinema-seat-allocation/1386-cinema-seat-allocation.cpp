

class Solution {
public:
    int maxNumberOfFamilies(int n, vector<vector<int>>& reservedSeats) {

        unordered_map<int, vector<bool>> mp;

        for(auto &v : reservedSeats) {
            int r = v[0];
            int c = v[1];

            if(!mp.count(r))
                mp[r] = vector<bool>(3, true);

            if(c >= 2 && c <= 5)
                mp[r][0] = false;

            if(c >= 4 && c <= 7)
                mp[r][1] = false;

            if(c >= 6 && c <= 9)
                mp[r][2] = false;
        }

        int ans = 2 * (n - mp.size());

        for(auto &[row, blocks] : mp) {

            if(blocks[0] && blocks[2])
                ans += 2;

            else if(blocks[0] || blocks[1] || blocks[2])
                ans += 1;
        }

        return ans;
    }
};
