/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:

  TreeNode* helper(vector<int>& inorder, int l,int r, unordered_map<int,int>&mp){
    if(l>r) return nullptr;

    int idx=l;
    int val=4000;

    for(int i=l;i<=r;i++){
        if(mp[inorder[i]]<val){
            idx=i;
            val=mp[inorder[i]];
        }
    }

    TreeNode*t=new TreeNode(inorder[idx]);
    t->left=helper(inorder,l,idx-1,mp);
    t->right=helper(inorder,idx+1,r,mp);

    return t;

  }


    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n=inorder.size();
        unordered_map<int,int>mp;
        int k=n;
        for(int x:postorder){
            mp[x]=k;
            k--;   
        }

        return helper(inorder,0,n-1,mp);

        

        
    }
};