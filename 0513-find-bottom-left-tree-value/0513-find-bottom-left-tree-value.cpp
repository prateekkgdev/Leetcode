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
    int findBottomLeftValue(TreeNode* root) {
        queue<pair<TreeNode*, int>> q;
        int ans = root->val ;
        int ans_level = 0 ;
        q.push({root , 0});
        while(!q.empty()){
           auto a = q.front();
           q.pop();
           TreeNode* node = a.first;
           int level = a.second;
           if(node->left){
               q.push({node->left , level + 1});
               if(ans_level < level + 1){
                ans = node->left->val ;
                ans_level = level + 1 ;
               }
           }
           if(node->right){
                 q.push({node->right , level + 1});
               if(ans_level < level + 1){
                ans = node->right->val ;
                ans_level = level + 1 ;
           }
        }
        }
        return ans ;
    }
};