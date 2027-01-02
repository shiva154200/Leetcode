class Solution {
public:
    TreeNode* helper(vector<int>& inorder, int l, int r,
                     int &idx, unordered_map<int,int>& mp,
                     vector<int>& postorder) {

        if (l > r) return nullptr;

        int rootVal = postorder[idx--];

        TreeNode* root = new TreeNode(rootVal);

        int pos = mp[rootVal];

        root->right = helper(inorder, pos + 1, r, idx, mp, postorder);
        root->left = helper(inorder, l, pos - 1, idx, mp, postorder);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        unordered_map<int,int> mp;

        for (int i = 0; i < inorder.size(); i++) {
            mp[inorder[i]] = i;
        }

        int idx = postorder.size() - 1;

        return helper(inorder, 0, inorder.size() - 1, idx, mp, postorder);
    }
};