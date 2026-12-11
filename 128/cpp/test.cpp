#include <unordered_set>
#include <vector>

using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) {
            return 0;
        }

        unordered_set<int> pool(nums.begin(), nums.end());

        int res = 1;
        for (auto n : pool) {
            int curr = 1;
            if (pool.find(n - 1) == pool.end()) {
                while (pool.find(n + 1) != pool.end()) {
                    n += 1;
                    curr += 1;
                }
                res = max(res, curr);
            }
        }
        return res;
    }
};
