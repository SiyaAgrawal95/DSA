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

void postOrder(TreeNode* root, vector<int>& ans) {

    if (root == NULL) {
        return;
    }

    postOrder(root->left, ans);
    postOrder(root->right, ans);

    ans.push_back(root->val);
}

vector<int> postorderTraversal(TreeNode* root) {

    vector<int> ans;

    postOrder(root, ans);

    return ans;
}

int main() {

   
    TreeNode* root = new TreeNode(1);
    root->right = new TreeNode(2);
    root->right->left = new TreeNode(3);

    vector<int> ans = postorderTraversal(root);

    for (int val : ans) {
        cout << val << " ";
    }

    return 0;
}