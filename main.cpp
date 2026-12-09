#include <algorithm>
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
    vector<vector<int>> fourSum(vector<int>& nums, int target)
    {
        sort(nums.begin(), nums.end());
        vector<vector<int>> result;

        for (int i = 0; i + 3 < nums.size(); i++)
        {
            // Dupe check I
            if (i > 0 && nums[i - 1] == nums[i]) continue;

            for (int j = i + 1; j + 2 < nums.size(); j++)
            {
                // Dupe check j
                if (j > i + 1 && nums[j] == nums[j - 1]) continue;

                int left = j + 1;
                int right = nums.size() - 1;

                while (left < right)
                {
                    long long sum = static_cast<long long>(nums[i]) + nums[j] + nums[left] + nums[right];

                    if (sum < target)
                    {
                        left++;
                    }
                    else if (sum > target)
                    {
                        right--;
                    }
                    else
                    {
                        result.push_back({nums[i], nums[j], nums[left], nums[right]});

                        // Dupe check L/R
                        right--;
                        left++;

                        while (left < right && nums[left] == nums[left - 1]) left++;
                        while (left < right && nums[right] == nums[right + 1]) right--;
                    }
                }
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

    vector<int> nums = {-2,-1,-1,1,1,2,2};
    int target = 0;
    vector<vector<int>> result;

    result = solution.fourSum(nums, target);

    for (auto i : result)
    {
        std::cout << "[";
        for (int j : i) {
            std::cout << j << ", ";
        }
        std::cout << "]";
    }

    return 0;
}