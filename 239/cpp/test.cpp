#include <set>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        multiset<int> window;
        vector<int>   res;

        for (int i = 0; i < k; i++) {
            window.emplace(nums[i]);
        }
        res.push_back(*window.rbegin());

        for (int i = k; i < nums.size(); i++) {
            window.emplace(nums[i]);
            window.erase(window.find(nums[i - k]));
            res.push_back(*window.rbegin());
        }

        return res;
    }
};
