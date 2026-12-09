#include <string>
#include <unordered_set>
#include <vector>

class Solution {
public:
    bool wordBreak(std::string s, std::vector<std::string>& wordDict) {
        using std::string;
        using std::unordered_set;
        using std::vector;

        unordered_set<string> dict(wordDict.begin(), wordDict.end());
        vector<bool>          dp(s.size() + 1, false);
        dp[0] = true;

        for (int i = 1; i < s.size() + 1; i++) {
            for (int j = 0; j < i; j++) {
                if (dp[j] && dict.find(s.substr(j, i - j)) != dict.end()) {
                    dp[i] = true;
                    break;
                }
            }
        }

        return dp[s.size()];
    }
};
