#include <iostream>
#include <stack>
#include <unordered_map>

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
    bool isValid(string s)
    {
        std::unordered_map<char, char> map
        {
            {'(',')'},
            {'{','}'},
            {'[',']'},
        };
        std::stack<char> stack = {};

        for (int i = 0; i < s.length(); ++i)
        {
            if (map.find(s[i]) != map.end()) {
                stack.push(s[i]);
            }
            else
            {
                if (stack.empty() || map[stack.top()] != s[i])
                {
                    return false;
                }
                stack.pop();
            }
        }

        return stack.empty();
    }
};

int main()
{
    // Local testing entry point
    // Add test cases for debugging here.

    Solution solution;
    string s;

    s = "{()}";
    cout << solution.isValid(s) << endl;

    s = "]";
    cout << solution.isValid(s) << endl;

    s = "{}([)";
    cout << solution.isValid(s) << endl;

    return 0;
}