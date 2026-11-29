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
    string longestCommonPrefix(vector<string>& strs)
    {
        int l = 0;
        char x;

        if (strs.size() == 1) return strs[0];

        for (int i = 0; i <= 200; i++)
        {
            if (i < strs[0].size())
            {
                x = strs[0][i];
            }
            else { break; }

            for (string& str : strs) {
                if (str[i] != x) return strs[0].substr(0, l);
            }
            l++;
        }

        return strs[0].substr(0, l);
    }
};

int main()
{
    // Local testing entry point
    // Add test cases for debugging here.

    Solution solution;
    vector<string> strs;
    strs = {
        "flower",
        "flow",
        "flight"
    };
    std::cout << solution.longestCommonPrefix(strs) << std::endl;

    return 0;
}