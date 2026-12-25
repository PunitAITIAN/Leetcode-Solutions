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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        
        // 2D vector for storing ans
        vector<vector<int>> ans;

        // base case
        if(root==NULL) return ans;

        //  path sum storing vector
        vector<int> path;
        // stack for reversing the order
        stack<vector<int>> st;

        // queue for storing
        queue<TreeNode*> q;

        q.push(root);
        q.push(NULL);

        while(!q.empty()){
            TreeNode* front = q.front();
            if(front!=NULL) path.push_back(front->val);
            q.pop();

            if(front==NULL){
                st.push(path);
                path.clear();
                if(!q.empty()) q.push(NULL);
            }
            else{
                if(front->left) q.push(front->left);
                if(front->right) q.push(front->right);
            }
        }
        
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }

        return ans;
    }
};