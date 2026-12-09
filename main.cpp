#include <iostream>
#include <unordered_map>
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
    std::unordered_map<char, string> map = {
        {'2', "abc"},
        {'3', "def"},
        {'4', "ghi"},
        {'5', "jkl"},
        {'6', "mno"},
        {'7', "pqrs"},
        {'8', "tuv"},
        {'9', "wxyz"},
    };
    std::vector<string> combinations = {};

    vector<string> letterCombinations(string digits)
    {
        recursiveLetterCombinations(digits, 0, "");

        return combinations;
    }

    void recursiveLetterCombinations (
        const string& digits,
        int index,
        string prefix
    ) {
        for (const char c : map[digits[index]])
        {
            if (index == digits.size() - 1)
            {
                combinations.push_back(prefix+c);
            }
            else
            {
                recursiveLetterCombinations(digits, index+1, prefix+c);
            }
        }
    }
};

int main()
{
    // Local testing entry point
    // Add test cases for debugging here.

    Solution solution;
    vector<string> result;
    string digits;

    digits = "23";
    result = solution.letterCombinations(digits);

    for (string s : result) {
        cout << s << endl;
    }

    digits = "234";
    result = solution.letterCombinations(digits);

    for (string s : result) {
        cout << s << endl;
    }

    return 0;
}