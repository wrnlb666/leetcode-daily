#include <climits>
#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int left = -1;
        int right = 0;
        int best = INT_MIN;
        int curr = INT_MIN;

        while (right < nums.size()) {
            int cr = nums[right];
            if (cr > curr && curr < 0) {
                curr = cr;
                left = right - 1;
            } else {
                curr += cr;
            }
            if (curr > best) {
                best = curr;
                // cout << left + 1 << " " << right - left << " " << best << endl;
            }
            right += 1;
        }
        return best;
    }
};

int main(void) {
    vector<int> nums = {1, 2};
    cout << Solution().maxSubArray(nums) << endl;
}
