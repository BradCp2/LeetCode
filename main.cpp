#include <iostream>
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
    int romanToInt(string s)
    {
        std::unordered_map<char, int> roman =
        {
            {'I', 1},
            {'V', 5},
            {'X', 10},
            {'L', 50},
            {'C', 100},
            {'D', 500},
            {'M', 1000}
        };
        int value = 0;
        int past = 0;

        for (int i = s.length() - 1; i >= 0; i--)
        {
            int& current = roman[s[i]];
            if (current < past)
            {
                value -= current;
            }
            else
            {
                value += current;
            }

            past = current;
        }

        return value;
    }
};

int main()
{
    // Local testing entry point
    // Add test cases for debugging here.

    Solution solution;

    string s;

    s = "III";
    cout << solution.romanToInt(s) << endl;

    s = "LVIII";
    cout << solution.romanToInt(s) << endl;

    s = "MCMXCIV";
    cout << solution.romanToInt(s) << endl;

    return 0;
}