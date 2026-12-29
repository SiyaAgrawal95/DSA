#include <iostream>
#include <vector>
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

void preOrder(TreeNode* root, vector<int>& ans) {

    if (root == NULL) {
        return;
    }

    ans.push_back(root->val);

    preOrder(root->left, ans);
    preOrder(root->right, ans);
}

vector<int> preorderTraversal(TreeNode* root) {

    vector<int> ans;

    preOrder(root, ans);

    return ans;
}

int main() {


    TreeNode* root = new TreeNode(1);
    root->right = new TreeNode(2);
    root->right->left = new TreeNode(3);

    vector<int> ans = preorderTraversal(root);

    for (int val : ans) {
        cout << val << " ";
    }

    return 0;
}