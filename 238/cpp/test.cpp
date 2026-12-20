#include <vector>

using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();

        vector<int> res(n);
        int         last = 1;

        for (auto i = n - 1; i >= 0; i--) {
            res[i] = last;
            last *= nums[i];
        }

        last = 1;

        for (auto i = 0; i < n; i++) {
            res[i] *= last;
            last *= nums[i];
        }

        return res;
    }
};
