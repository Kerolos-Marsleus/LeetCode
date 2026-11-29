#include <vector>
#include <queue>
#include <iostream>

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
    std::vector<std::vector<int>> zigzagLevelOrder(TreeNode *root)
    {
        std::vector<std::vector<int>> ans;
        if (root == nullptr)
            return ans;
        std::queue<TreeNode *> q;
        q.push(root);
        bool leftToRight = true;
        while (!q.empty())
        {
            const int n = static_cast<int>(q.size());
            std::vector<int> level(n);
            for (int i = 0; i < n; ++i)
            {
                TreeNode *cur = q.front();
                q.pop();
                int index = leftToRight ? i : n - 1 - i;
                level[index] = cur->val;

                if (cur->left != nullptr)
                {
                    q.push(cur->left);
                }
                if (cur->right != nullptr)
                {
                    q.push(cur->right);
                }
            }
            leftToRight = !leftToRight;
            ans.push_back(std::move(level));
        }
        return ans;
    }
};

int main()
{
    //        3
    //       / \
    //      9   20
    //         /  \
    //        15   7
    TreeNode *root = new TreeNode(3,
                                  new TreeNode(9),
                                  new TreeNode(20, new TreeNode(15), new TreeNode(7)));

    Solution s;
    const std::vector<std::vector<int>> result = s.zigzagLevelOrder(root);

    // Print as [[3],[20,9],[15,7]]
    std::cout << '[';
    for (std::size_t i = 0; i < result.size(); ++i)
    {
        std::cout << '[';
        for (std::size_t j = 0; j < result[i].size(); ++j)
        {
            std::cout << result[i][j] << (j + 1 < result[i].size() ? "," : "");
        }
        std::cout << ']' << (i + 1 < result.size() ? "," : "");
    }
    std::cout << "]\n";
    std::cout << "expected: [[3],[20,9],[15,7]]\n";
}