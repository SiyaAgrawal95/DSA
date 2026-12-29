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

void inOrder(TreeNode* root, vector<int>& ans) {

    if (root == NULL) {
        return;
    }

    inOrder(root->left, ans);

    ans.push_back(root->val);

    inOrder(root->right, ans);
}

vector<int> inorderTraversal(TreeNode* root) {

    vector<int> ans;

    inOrder(root, ans);

    return ans;
}

int main() {

    

    TreeNode* root = new TreeNode(1);
    root->right = new TreeNode(2);
    root->right->left = new TreeNode(3);

    vector<int> ans = inorderTraversal(root);

    for (int val : ans) {
        cout << val << " ";
    }

    return 0;
}