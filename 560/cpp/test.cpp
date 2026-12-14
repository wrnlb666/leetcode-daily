#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int res = 0;
        int n = nums.size();

        unordered_map<int, int> prefix;
        for (int i = 0, curr = 0; i < n; i++) {
            prefix[curr] += 1;
            curr += nums[i];
            res += prefix[curr - k];
        }

        return res;
    }
};
