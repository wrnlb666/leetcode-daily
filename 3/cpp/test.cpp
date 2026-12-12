#include <string>
#include <unordered_map>

using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        if (n == 0) {
            return 0;
        }
        unordered_map<char, bool> pool{};

        int left = 0;
        int right = 0;
        int res = 0;

        while (right < n) {
            int index = s[right];

            if (pool[index]) {
                res = max(res, right - left);
                while (pool[index]) {
                    pool[s[left]] = false;
                    left += 1;
                }
            } else {
                pool[index] = true;
                right += 1;
            }
        }
        res = max(res, right - left);

        return res;
    }
};
