#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode() : val(0), left(NULL), right(NULL) {}

    TreeNode(int x) : val(x), left(NULL), right(NULL) {}

    TreeNode(int x, TreeNode* left, TreeNode* right)
        : val(x), left(left), right(right) {}
};

int ans = INT_MAX;
int prevVal = -1;

void inOrder(TreeNode* root) {
    if (root == NULL) {
        return;
    }

    // Left subtree
    inOrder(root->left);

    // Process current node
    if (prevVal != -1) {
        ans = min(ans, root->val - prevVal);
    }

    prevVal = root->val;

    // Right subtree
    inOrder(root->right);
}

int minDiffInBST(TreeNode* root) {
    ans = INT_MAX;
    prevVal = -1;

    inOrder(root);

    return ans;
}

int main() {

    // BST: [4, 2, 6, 1, 3]
    TreeNode* root = new TreeNode(4);

    root->left = new TreeNode(2);
    root->right = new TreeNode(6);

    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(3);

    cout << "Minimum Difference: " << minDiffInBST(root);

    return 0;
}