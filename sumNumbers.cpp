class Solution {
public: 
    void preorder(TreeNode * root, int & sum,int num){
        if(!root){
            return;
        }

        num=num*10+root->val;

        if(!root->left&&!root->right){
            sum+=num;
            num/=10;
        }
        preorder(root->left,sum,num);
        preorder(root->right,sum,num);
    }
    int sumNumbers(TreeNode* root) {
        int sum=0,num=0;
        preorder(root,sum,num);
        return sum;
    }
};
