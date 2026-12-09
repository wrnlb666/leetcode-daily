#include <unordered_map>
#include <vector>

class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        using std::unordered_map;
        using std::vector;

        unordered_map<int, int> map{};

        for (auto i = 0; i < nums.size(); i++) {
            auto curr = nums[i];
            map.insert({curr, i});
        }

        for (auto i = 0; i < nums.size(); i++) {
            auto curr = nums[i];
            auto index = map.find(target - curr);
            if (index != map.end() && index->second != i) {
                return {i, index->second};
            }
        }

        return {-1, -1};
    }
};
