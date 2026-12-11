#include <algorithm>
#include <string>
#include <unordered_map>
#include <vector>

using std::string;
using std::vector;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        using std::sort;
        using std::unordered_map;

        unordered_map<string, vector<string>> pool{};
        for (const auto& str : strs) {
            string key = str;
            sort(key.begin(), key.end());
            pool[key].push_back(std::move(str));
        }

        vector<vector<string>> res{};
        for (const auto& pair : pool) {
            res.push_back(pair.second);
        }

        return res;
    }
};
