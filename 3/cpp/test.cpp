#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        if (n == 0) {
            return 0;
        }
        vector<int> pool(128, -1);

        int left = -1;
        int right = 0;
        int res = 0;

        for (; right < n; right++) {
            int index = s[right];
            left = max(left, pool[index]);
            res = max(res, right - left);
            pool[index] = right;
        }

        return res;
    }
};
