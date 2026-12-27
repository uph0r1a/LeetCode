#include <iostream>
#include <vector>
#include <string>

class Solution
{
public:
    std::string longestCommonPrefix(std::vector<std::string> &strs)
    {
        if (strs.empty())
            return "";

        for (std::size_t i = 0; i < strs[0].size(); i++)
        {
            char c = strs[0][i];

            for (std::size_t j = 1; j < strs.size(); j++)
            {
                if (i >= strs[j].size() || strs[j][i] != c)
                {
                    return strs[0].substr(0, i);
                }
            }
        }

        return strs[0];
    }
};

int main(int argc, char *argv[])
{
    Solution solution;
    std::vector<std::string> strs = {"flower", "flow", "flight"};

    std::cout << "Longest Common Prefix: " << solution.longestCommonPrefix(strs) << std::endl;

    return 0;
}
