class Solution {
public:
    int maxDepth(TreeNode* root, int& diameter)
    {
        if(root == NULL) return 0;

        int leftSum = max(0, maxDepth(root -> left, diameter)); // left sum if negative make em 0
        int rightSum = max(0, maxDepth(root -> right, diameter)); // right sum if negative make em 0

        diameter = max(diameter, leftSum + rightSum + root -> val); // same logic as max depth just diameter is added which is lh+rh + value of the root coz this is about path sum

        return (root->val + max(leftSum, rightSum)); // instead of height node 1 we add the value of the node with the max of left sum right sum
    }

    int maxPathSum(TreeNode* root) {
        int maxi = INT_MIN;
        maxDepth(root, maxi);
        return maxi; // maxisum returneddddddd
    }
};