#include <iostream>
#include <vector>
#include <queue>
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

vector<vector<int>> levelOrder(TreeNode* root) {

    vector<vector<int>> ans;

    if (root == NULL) {
        return ans;
    }

    queue<TreeNode*> q;

    q.push(root);
    q.push(NULL);

    vector<int> level;

    while (!q.empty()) {

        TreeNode* curr = q.front();
        q.pop();

        if (curr == NULL) {

            ans.push_back(level);
            level.clear();

            if (!q.empty()) {
                q.push(NULL);
            }
            else {
                break;
            }
        }
        else {

            level.push_back(curr->val);

            if (curr->left != NULL) {
                q.push(curr->left);
            }

            if (curr->right != NULL) {
                q.push(curr->right);
            }
        }
    }

    return ans;
}

int main() {

    /*
              3
             / \
            9   20
               /  \
              15   7
    */

    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(9);
    root->right = new TreeNode(20);
    root->right->left = new TreeNode(15);
    root->right->right = new TreeNode(7);

    vector<vector<int>> ans = levelOrder(root);

    for (vector<int> level : ans) {
        for (int val : level) {
            cout << val << " ";
        }
        cout << endl;
    }

    return 0;
}