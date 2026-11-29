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
    string intToRoman(int num)
    {
        vector<pair<int, string>> roman = {
            {1000, "M"},
            {900,  "CM"},
            {500,  "D"},
            {400,  "CD"},
            {100,  "C"},
            {90,   "XC"},
            {50,   "L"},
            {40,   "XL"},
            {10,   "X"},
            {9,    "IX"},
            {5,    "V"},
            {4,    "IV"},
            {1,    "I"}
        };
        std::string result = "";

        for (int i = 0; i < roman.size(); i++)
        {
            while (num >= roman[i].first)
            {
                result += roman[i].second;
                num -= roman[i].first;
            }
        }

        return result;
    }
};

int main()
{
    // Local testing entry point
    // Add test cases for debugging here.

    Solution solution;

    int num;

    num = 3749;
    cout << solution.intToRoman(num) << endl;

    num = 58;
    cout << solution.intToRoman(num) << endl;

    num = 1994;
    cout << solution.intToRoman(num) << endl;

    return 0;
}