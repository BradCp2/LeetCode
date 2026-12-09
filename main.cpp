#include <iostream>
#include <vector>

using namespace std;

/**
 * @brief Base solution class for LeetCode problems.
 *
 * The Solution class is designed to be directly pasteable into
 * LeetCode's editor. LeetCode provides its own execution entry point,
 * so only the Solution class and required includes should be submitted.
 *
 * @note Local testing handled through main(). This function and local testing
 * code should NOT be submitted into LeetCode editor.
 */
class Solution {
public:
    vector<string> results = {};

    vector<string> generateParenthesis(int n)
    {
        results.clear();
        recursiveGenerateParenthesis(n, 0, 0, "");
        return results;
    }

    void recursiveGenerateParenthesis(
        int n,
        int open,
        int close,
        const string& prefix
    ) {
        if (prefix.length() == n*2)
        {
            results.push_back(prefix);
            return;
        }

        if (close < open)
        {
            recursiveGenerateParenthesis(n, open, close + 1, prefix + ')');
        }
        if (open < n)
        {
            recursiveGenerateParenthesis(n, open + 1, close, prefix + '(');
        }
    }
};

int main()
{
    // Local testing entry point
    // Add test cases for debugging here.

    Solution solution;

    auto s = solution.generateParenthesis(4);
    for (auto i : s) {
        cout << i << endl;
    }

    return 0;
}