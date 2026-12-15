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
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> postorder;
        stack<TreeNode*> st1, st2;
        if(root == NULL) return postorder;
        st1.push(root); // push root to stack 1
        while(!st1.empty()){ // run loop till 1st loop gets empty
            root = st1.top(); // make root the lifo of st1
            st1.pop(); // pop it
            st2.push(root); // push that root to st2
            if(root -> left != NULL)
            {
                st1.push(root -> left); // 
            }
            if(root -> right != NULL)
            {
                st1.push(root -> right); // push left and right to st1, so right gets pushed first to st2 before left keeping the pattern left right root intact
            }
        }
        while(!st2.empty())
        {
            postorder.push_back(st2.top() -> val);
            st2.pop(); // clear top of stack after pushing to postorder vector
        }
        
        return postorder;
    }
};