#include <iostream>
#include <vector>
#include <unordered_set>

class Solution
{
public:
    int findFinalValue(std::vector<int> &nums, int original)
    {
        std::unordered_set<int> s(nums.begin(), nums.end());

        while (s.count(original))
        {
            original *= 2;
        }

        return original;
    }
};

int main(int argc, char *argv[])
{
    Solution solution;
    std::vector<int> nums = {5, 3, 6, 1, 12};
    int original = 3;
    int result = solution.findFinalValue(nums, original);

    std::cout << "Final value: " << result << std::endl;

    return 0;
}
