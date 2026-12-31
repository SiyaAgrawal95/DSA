// #include <iostream>
// #include <algorithm>
// using namespace std;

// struct TreeNode {
//     int val;
//     TreeNode* left;
//     TreeNode* right;

//     TreeNode() : val(0), left(NULL), right(NULL) {}
//     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
//     TreeNode(int x, TreeNode* left, TreeNode* right)
//         : val(x), left(left), right(right) {}
// };

// int height(TreeNode* root) {
//     if (root == NULL) {
//         return 0;
//     }

//     int leftHt = height(root->left);
//     int rightHt = height(root->right);

//     return max(leftHt, rightHt) + 1;
// }

// int diameterOfBinaryTree(TreeNode* root) {
//     if (root == NULL) {
//         return 0;
//     }

//     int leftDiam = diameterOfBinaryTree(root->left);
//     int rightDiam = diameterOfBinaryTree(root->right);
//     int currDiam = height(root->left) + height(root->right);

//     return max(currDiam, max(leftDiam, rightDiam));
// }

// int main() {
//     // Tree: [1,2,3,4,5]
//     TreeNode* root = new TreeNode(1);
//     root->left = new TreeNode(2);
//     root->right = new TreeNode(3);
//     root->left->left = new TreeNode(4);
//     root->left->right = new TreeNode(5);

//     cout << "Diameter: " << diameterOfBinaryTree(root);

//     return 0;
// }


#include <iostream>
#include <algorithm>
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

int ans = 0;

int height(TreeNode* root) {
    if (root == NULL) {
        return 0;
    }

    int leftHt = height(root->left);
    int rightHt = height(root->right);

    ans = max(ans, leftHt + rightHt);

    return max(leftHt, rightHt) + 1;
}

int diameterOfBinaryTree(TreeNode* root) {
    ans = 0;
    height(root);

    return ans;
}

int main() {
    // Tree: [1,2,3,4,5]
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    cout << "Diameter: " << diameterOfBinaryTree(root);

    return 0;
}