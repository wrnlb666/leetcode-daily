#include <vector>

using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        auto get_area = [&height](int left, int right) {
            return min(height[left], height[right]) * (right - left);
        };

        int res = 0;
        int left = 0;
        int right = height.size() - 1;

        while (left < right) {
            int curr = get_area(left, right);
            res = max(res, curr);
            if (height[left] <= height[right]) {
                left += 1;
            } else {
                right -= 1;
            }
        }

        return res;
    }
};
