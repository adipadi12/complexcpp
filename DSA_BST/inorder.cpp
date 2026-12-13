class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) // given root which is top node of the tree
    {
        stack<TreeNode*> st; // stack is lifo
        TreeNode* node = root; // pointer to root
        vector<int> inorder;
        while(true){ // infinite loop until break
            if(node != NULL){
                st.push(node);
                node = node -> left;
            }
            else{
                if(st.empty()) break;
                node = st.top(); // this is the node whose subtree we just finished
                st.pop();
                inorder.push_back(node -> val); // push node's val to vector
                node = node -> right;
            }
        }
        return inorder;
    }
};