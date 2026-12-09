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
    int threeSumClosest(vector<int>& nums, int target)
    {
        sort(nums.begin(), nums.end());
        int closest;

        if (nums.size() >= 3)
        {
            closest = nums[0] + nums[1] + nums[2];
        }

        for (int i = 0; i + 2 < nums.size(); i++)
        {
            int left = i + 1;
            int right = nums.size() - 1;

            while (left < right)
            {
                int sum = nums[i] + nums[left] + nums[right];


                if (abs(target - sum) < abs(target - closest)) closest = sum;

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
                    return target;
                }
            }
        }

        return closest;
    }
};

int main()
{
    // Local testing entry point
    // Add test cases for debugging here.

    Solution solution;
    vector<int> nums = {10,20,30,40,50,60,70,80,90};
    int taget = 1;

    std::cout << solution.threeSumClosest(nums, taget) << std::endl;

    return 0;
}