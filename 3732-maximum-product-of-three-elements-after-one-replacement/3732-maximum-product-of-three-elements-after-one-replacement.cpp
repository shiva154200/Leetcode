class Solution {
public:
    long long maxProduct(vector<int>& nums) {
     int n=nums.size();
     priority_queue<int,vector<int>,greater<int>>pq;
     for(int i=0;i<n;i++){
        pq.push(abs(nums[i]));
        if(pq.size()>3) pq.pop(); 
     }

     long long mxproduct=1;
     pq.pop();
     while(pq.size()){
        mxproduct*=pq.top();
        pq.pop();
     }

     return mxproduct*100000;
     
    



        
    }
};