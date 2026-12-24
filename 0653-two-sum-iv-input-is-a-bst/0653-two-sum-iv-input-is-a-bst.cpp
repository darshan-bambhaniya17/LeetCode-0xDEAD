class Solution {
    void inOrder(vector<int>&nodes,TreeNode*root)
    {
        if(!root) return;
        inOrder(nodes,root->left);
        nodes.push_back(root->val);
        cout<<root->val<<" ";
        inOrder(nodes,root->right);
    }
public:
    bool findTarget(TreeNode* root, int k) {
        vector<int>nodes;
        inOrder(nodes,root);
        
        int n=nodes.size();
        if(n==1) return false;
        int i=0,j=n-1;
        while(i<j)
        {
            if(nodes[i]+nodes[j]==k) return true;
            else if(nodes[i]+nodes[j]>k) j--;
            else i++;
        }

        return false;
    }
};