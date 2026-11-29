#include <stack>

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution
{
public:
    int sumOfLeftLeaves(TreeNode *root)
    {
        std::stack<TreeNode *> st;
        st.push(root);
        int sum = 0;
        while (!st.empty())
        {
            TreeNode *cur = st.top();
            st.pop();
            if (cur->left != nullptr)
            {
                if (cur->left->left == nullptr && cur->left->right == nullptr)
                {
                    sum += cur->left->val;
                }
                st.push(cur->left);
            }
            if (cur->right != nullptr)
            {
                st.push(cur->right);
            }
        }
        return sum;
    }
};