class Solution {
public:
    int maxDepth(TreeNode* root) { // dry run with root = [3,9,20,null,null,15,7]
        if(root == NULL) return 0; // empty tree return 0
        TreeNode* node = root; // 1st it: node = 3
        int lh = maxDepth(node -> left); // left height is recursive call for left node
        // 1st it: lh = maxDepth(9) = 1, 
        int rh = maxDepth(node -> right); // right height is recursive call for right node
        // 1st it: rh = maxDepth(20) = [lh = maxDepth(15), rh = maxDepth(7), lh = 1, rh = 1, max(1, 1) + 1 = 2]  = 2
        return 1 + max(lh, rh); // return 1 (top node) + max(left max height, right max height) 
        // 1 + max (1, 2) = 1+2 = 3 which is correct
    }
};