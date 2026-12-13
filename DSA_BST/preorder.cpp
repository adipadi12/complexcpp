class Solution {
public:
    vector<int> preorderTraversal(TreeNode* root) {
        stack<TreeNode*> st;
        TreeNode* node = root;
        vector<int> preorder;
        while(true){
            if(node != NULL){
                st.push(node);
                preorder.push_back(node -> val);
                node = node -> left;
            }
            else{
                if(st.empty()) break;
                node = st.top();
                st.pop();
               // preorder.push_back(node -> val);
                node = node -> right;
            }
        }
        return preorder;
    }
};