#include <algorithm>
#include <print>
#include <vector>

using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res{};
        sort(nums.begin(), nums.end());
        const int n = nums.size();

        for (auto fi = 0; fi < n - 2; fi++) {
            int first = nums[fi];
            if (fi != 0 && first == nums[fi - 1]) {
                continue;
            }

            int target = 0 - first;

            auto ti = n - 1;
            for (auto si = fi + 1; si < n - 1; si++) {
                int second = nums[si];
                if (si != fi + 1 && second == nums[si - 1]) {
                    continue;
                }
                int third = nums[ti];

                while (si < ti && second + third > target) {
                    ti -= 1;
                    third = nums[ti];
                }

                if (si == ti) {
                    break;
                }

                if (second + third == target) {
                    res.push_back({first, second, third});
                }
            }
        }
        return res;
    }
};
