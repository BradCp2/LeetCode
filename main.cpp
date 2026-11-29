#include <algorithm>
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
    vector<vector<int>> threeSum(vector<int>& nums)
    {
        sort(nums.begin(), nums.end());
        vector<vector<int>> result;

        for (int i = 0; i + 2 < nums.size(); i++)
        {
            if (i > 0 && nums[i] == nums[i - 1])
                continue;

            int left = i + 1;
            int right = nums.size() - 1;

            // 2sum approach for each unique 3rd value
            while (left < right)
            {
                int sum = nums[i] + nums[left] + nums[right];

                if (sum < 0)
                {
                    left++;
                }
                else if (sum > 0)
                {
                    right--;
                }
                else
                {
                    result.push_back({
                        nums[i],
                        nums[left],
                        nums[right]
                    });

                    // duplicate checks
                    left++;
                    right--;

                    while (left < right && nums[left] == nums[left - 1]) left++;
                    while (left < right && nums[right] == nums[right + 1]) right--;
                }
            }
        }

        return result;
    };
};

int main()
{
    // Local testing entry point
    // Add test cases for debugging here.

    Solution solution;

    vector<int> nums;
    vector<vector<int>> result;

    nums = {-1, 0, 1, 2, -1, -4};
    result = solution.threeSum(nums);

    for (auto v : result) {
        for (int i : v) {
            std::cout << i << " ";
        }
        std::cout << std::endl;
    }

    std::cout << std::endl;

    nums = {-2, 0, 0, 2, 2};
    result = solution.threeSum(nums);

    for (auto v : result) {
        for (int i : v) {
            std::cout << i << " ";
        }
        std::cout << std::endl;
    }

    return 0;
}