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
    int widthOfBinaryTree(TreeNode* root) {
        if(root==nullptr) return 0;
        queue<pair<TreeNode* , long long>> q;
        q.push({root,0});
        int ans=0;
        while(!q.empty()){
            int sz=q.size();
            long long L=q.front().second;
            long long R=q.back().second;
            ans=max(ans , (int)(R-L+1));
            while(sz--){
                auto [node,i]=q.front();
                q.pop();
                i-=L;
                long long li=2*i+1;
                long long ri=2*i+2;
                if(node->left) q.push({node->left , li});
                if(node->right) q.push({node->right , ri});
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna