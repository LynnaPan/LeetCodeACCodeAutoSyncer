#include <vector>

using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    vector<TreeNode*> splitBST(TreeNode* root, int V) {
        if(root == nullptr) return {nullptr, nullptr};

        // If the current node's value is less than or equal to V,
        // we need to split the right subtree.
        if (root->val == V) {
            TreeNode* righSubTree = root->right;
            root->right = nullptr;
            return {root, righSubTree};
        } else if(root->val < V) {
            auto splitted = splitBST(root->right, V);
            root->right = splitted[0];
            return {root, splitted[1]};
        } else {
            // If the current node's value is greater than V,
            // we need to split the left subtree.
            auto splitted = splitBST(root->left, V);
            root->left = splitted[1];
            return {splitted[0], root};
        }
    }
};

// Example usage:
int main() {
    Solution solution;
    // Construct a sample BST
    TreeNode* root = new TreeNode(4);
    root->left = new TreeNode(2);
    root->right = new TreeNode(6);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(3);
    root->right->left = new TreeNode(5);
    root->right->right = new TreeNode(7);

    int V = 2;
    vector<TreeNode*> result = solution.splitBST(root, V);

    // result[0] is the tree with values <= V
    // result[1] is the tree with values > V

    return 0;
}