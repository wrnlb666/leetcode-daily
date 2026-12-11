#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();

        vector<int> from_right(n, 0);
        int         highest = 0;
        for (auto i = n - 1; i > -1; i--) {
            from_right[i] = highest;
            highest = max(highest, height[i]);
        }
        // for (auto i = 0; i < n; i++) {
        //     cout << from_right[i] << ' ';
        // }
        // cout << endl;

        int res = 0;
        highest = 0;
        for (auto i = 0; i < n; i++) {
            res += max(min(highest, from_right[i]) - height[i], 0);
            highest = max(highest, height[i]);
            // cout << highest << ' ';
        }
        // cout << endl;

        // for (auto i = 0; i < n; i++) {
        //     cout << height[i] << ' ';
        // }
        // cout << endl;

        return res;
    }
};

int main(void) {
    vector<int> height = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
    Solution    sol{};
    cout << sol.trap(height) << endl;
}
