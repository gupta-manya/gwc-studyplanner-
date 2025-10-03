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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        bool leftright = false;
        vector<vector<int>> ans ;
        if(!root)return ans;
        queue<TreeNode*> q;
        TreeNode* node=root;
        q.push(node);
        while(!q.empty()){
            int size=q.size();
            vector<int>array;
            for(int i =0 ; i<size ; i++){
                TreeNode* value=q.front();
                q.pop();
                array.push_back(value->val);
                if(value->left)q.push(value->left);
                if(value->right)q.push(value->right);
            }

            if(leftright){
                reverse(array.begin() , array.end());
            }
            leftright=!leftright;
            ans.push_back(array);

        }

            return ans;
    }
};
