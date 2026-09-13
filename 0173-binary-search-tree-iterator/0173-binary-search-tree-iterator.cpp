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
class BSTIterator {
    stack<int>s1,s2;
    int top = -1;

    void inOrder(TreeNode* root){
        if(root == NULL) return;
        else{
            inOrder(root->left);
            s1.push(root->val);
            top++;
            inOrder(root->right);
        }
        
    }   

public:
    BSTIterator(TreeNode* root) {
        inOrder(root);
        int n = s1.size();
            for(int i=0;i<n;i++){
                s2.push(s1.top());
                s1.pop();
            }
    }
    
    int next() {
        if (top == -1) return 0;
        int y = s2.top();
        s2.pop();
        top--;
        return y;
    }
    
    bool hasNext() {
        return top != -1;
    }
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */