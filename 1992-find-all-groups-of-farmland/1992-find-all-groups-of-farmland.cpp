class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int m=land.size();
        int n=land[0].size();
        vector<vector<int>>ans;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]){
                    if((i>0&&land[i-1][j])||(j>0&&land[i][j-1])) continue;

                    else {
                        int k=i;
                        int l=j;
                        while(k<m&&land[k][j]) k++;
                        while(l<n&&land[i][l]) l++;
                        k--;
                        l--;
                        ans.push_back({i,j,k,l});
                    }
                    
                }
            }
        }

      return ans;

    }
};