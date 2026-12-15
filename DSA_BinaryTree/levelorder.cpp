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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans; // vector of vector used to return answer
        if(root == NULL) return ans; // checks for empty BT and returns empty ans
        queue<TreeNode*> q;
        q.push(root); // push root to queue
        while(!q.empty()) // dry run with 1 -> 2 // 3rd it: q empty so break loop
                                        //  -> 3
        {
            int size = q.size(); // 1st it: size = 1 , 2nd it: 2
            vector<int> level; 
            for(int i = 0; i < size; i++) // , 2nd it: i < 2
            {
                TreeNode *node = q.front(); // store top node of queue
                // 1st it: node = 1, 2nd it: node = 2, 3rd it: node = 3
                q.pop(); // pop it 
                //1st it: q is empty, 2nd it: q only has 3, 3rd it: q is empty
                if(node -> left != NULL) q.push(node -> left); 
                if(node -> right != NULL) q.push(node -> right); // push left and right nodes of node to q
                // 1st it: q has 2 and 3 now, 3rd it: q empty
                level.push_back(node -> val); // push vec to vec<vec<int>>
                // 1st it: push 1 to level, 2nd it: push 2 to level, 3rd it: push 3 to level
            }
            ans.push_back(level); // 1st it: [[1]], 3rd it: [[2,3]]
        }
        return ans; // [[1], [2,3]]
    }
};