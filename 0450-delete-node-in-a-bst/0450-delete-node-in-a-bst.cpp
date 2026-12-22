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
    TreeNode* deletes(TreeNode* root, int key){
        if(root->left==nullptr && root->right==nullptr){
            return nullptr;
        }else if(root->left==nullptr || root->right==nullptr){
            if(root->left==nullptr){
                return root->right;
            }
            else if(root->right==nullptr){
                return root->left;
            }
        }else{
            TreeNode* temp = root->right;

            while(temp->left != nullptr){
                temp = temp->left;
            }

            root->val = temp->val;
            root->right = deleteNode(root->right, temp->val);

            return root;
        }
        return root;
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root == nullptr){
            return nullptr;
        }
        if(root->val == key){
            return deletes(root,key);
        }else if(root->val > key){
           root->left = deleteNode(root->left,key);
        }else{
            root->right = deleteNode(root->right,key);
        }
        return root;
    }
};